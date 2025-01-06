#pragma once

#include <string>
#define INF 1.0e99
#define EPS 1.0e-14
#define E  2.7182818284590452353602874713526625
#define PI 3.1415926535897932384626433832795029

using namespace std;

const int MAX_DIMENSIONS = 100;
const int MAX_FUNCIONES_COMPUESTAS = 10;
const int FUNCIONES_CEC_2017= 30;

// Enumerador de funciones
enum tipo_funciones 
{
    NO_FUNCION,
    ACKLEY_1,
    ROTATED_ACKLEY_1,
    ACKLEY_2,
    ACKLEY_3,
    ACKLEY_4,
    ADJIMAN,
    ALPINE_1,
    ALPINE_2,
    BARTELS,
    BEALE,
    BIRD,
    BIGGS_EXP2,
    BIGGS_EXP3,
    BIGGS_EXP4,
    BIGGS_EXP5,
    BIGGS_EXP6,
    BOHACHEVSKY_1,
    BOHACHEVSKY_2,
    BOHACHEVSKY_3,
    BOOTH,
    BOX_BETTS,
    BRAD,
    BRANIN_1,
    BRANIN_2,
    BRENT,
    BROWN,
    BUKIN_2,
    BUKIN_4,
    BUKIN_6,
    CEC_2005_CF1,
    CEC_2005_CF2,
    CEC_2005_CF3,
    CEC_2005_CF4,
    CEC_2005_CF5,
    CEC_2005_CF6,
    CHEN_BIRD,
    CHEN_V,
    CHICHINADZE,
    CHUNG_REYNOLDS,
    COLVILLE,
    CORANA,
    COSINE_MIXTURE_2,
    COSINE_MIXTURE_4,
    CROSS_IN_TRAY,
    CSENDES,
    CUBE,
    DAMAVANDI,
    DEB_1,
    DEB_3,
    DECKKERS_AARTS,
    DE_VILLIERS_GLASSER_1,
    DE_VILLIERS_GLASSER_2,
    DIXON_PRICE,
    DOLAN,
    EASOM,
    EGG_CRATE,
    EGG_HOLDER,
    EL_ATTAR_VIDYASAGAR_DUTTA,
    EXPONENTIAL,
    EXP_2,
    FREUDENSTEIN_ROTH,
    GEAR,
    GENERALIZED_PENALIZED_1,
    GENERALIZED_PENALIZED_2,
    GIUNTA,
    GOLDSTEIN_PRICE,
    GRIEWANK,
    HELICAL_VALLEY,
    JENNRICH_SAMPSON,
    KEANE,
    MIELE_CANTRELL,
    ROTATED_GRIEWANK,
    HANSEN,
    HARTMANN_3D,
    HARTMANN_6D,
    HIMMELBLAU,
    HYPERELLIPSOID,
    HOLZMAN_1,
    HOLZMAN_2,
    HOSAKI,
    KATSUURAS,
    KOWALIK,
    LANGERMAN,
    LEON,
    LEVY_8,
    MATYAS,
    MC_CORMICK,
    MICHALEWICZ,
    NEUMAIER_PERM,
    NEUMAIER_PERM_0,
    PARSOPOULOS,
    PATHOLOGICAL,
    PAVIANI,
    PEN_HOLDER,
    PINTER,
    POWELL,
    POWELL_SINGULAR_2,
    POWELL_SUM,
    PRICE_1,
    PRICE_2,
    PRICE_4,
    QING,
    QUADRATIC,
    QUARTIC_WITH_NOISE,
    QUARTIC_WITHOUT_NOISE,
    QUINTIC,
    RANA,
    RASTRIGIN,
    ROTATED_RASTRIGIN,
    ROTATED_NON_CONTINUOUS_RASTRIGIN,
    NON_CONTINUOUS_RASTRIGIN,
    ROSENBROCK,
    ROTATED_HYPERELLIPSOID,
    RUMP,
    SALOMON,
    SCHWEFEL,
    ROTATED_SCHWEFEL,
    SCHWEFEL_221,
    SCHWEFEL_222,
    SHEKEL_FOXHOLE,
    SHEKEL_4_5,
    SHEKEL_4_7,
    SHEKEL_4_10,
    SHUBERT,
    SIX_HUMP_CAMEL,
    SPHERE,
    CEC_2013_1_SPHERE,
    CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC,
    CEC_2013_3_ROTATED_BENT_CIGAR,
    CEC_2013_4_ROTATED_DISCUS,
    CEC_2013_5_DIFFERENT_POWERS,
    CEC_2013_5A_ROTATED_DIFFERENT_POWERS,
    CEC_2013_6_ROTATED_ROSENBROCK,
    CEC_2013_7_ROTATED_SCHAFFER_F7,
    CEC_2013_8_ROTATED_ACKLEY,
    CEC_2013_9_ROTATED_WEIERSTRASS,
    CEC_2013_10_ROTATED_GRIEWANK,
    CEC_2013_11_RASTRIGIN,
    CEC_2013_12_ROTATED_RASTRIGIN,
    CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN,
    CEC_2013_14_SCHWEFEL,
    CEC_2013_15_ROTATED_SCHWEFEL,
    CEC_2013_16_ROTATED_KATSUURA,
    CEC_2013_17_LUNACEK_BI_RASTRIGIN,
    CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN,
    CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK,
    CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6,
    CEC_2013_21_COMPOSITION_FUNCTION_1,
    CEC_2013_22_COMPOSITION_FUNCTION_2,
    CEC_2013_23_COMPOSITION_FUNCTION_3,
    CEC_2013_24_COMPOSITION_FUNCTION_4,
    CEC_2013_25_COMPOSITION_FUNCTION_5,
    CEC_2013_26_COMPOSITION_FUNCTION_6,
    CEC_2013_27_COMPOSITION_FUNCTION_7,
    CEC_2013_28_COMPOSITION_FUNCTION_8,
    STEP_1,
    STEP_2,
    STEP_3,
    STYBLINSKI_TANG,
    SUM_OF_DIFFERENT_POWERS,
    SUM_SQUARES,
    THREE_HUMP_CAMEL,
    TRID,
    WEIERSTRASS,
    ROTATED_WEIERSTRASS,
    XIN_SHE_YANG_1,
    XIN_SHE_YANG_2,
    XIN_SHE_YANG_3,
    XIN_SHE_YANG_4,
    XIN_SHE_YANG_5,
    XIN_SHE_YANG_6,
    XIN_SHE_YANG_7,
    XIN_SHE_YANG_8,
    YAOLIU09,
    YAOLIU04,
    ZIRILLI,
    ZETTL,
    ZEROSUM,
    ZACHAROV,
    CEC_2017_1_SR_BENT_CIGAR,
    CEC_2017_2_SR_ZAKHAROV,
    CEC_2017_3_SR_ROSENBROCK,
    CEC_2017_4_SR_RASTRIGIN,
    CEC_2017_5_SR_EXPANDED_SCAFFER,
    CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN,
    CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN,
    CEC_2017_8_SR_LEVY,
    CEC_2017_9_SR_SCHWEFEL,
    CEC_2017_10_HYBRID_FUNCTION_1,
    CEC_2017_11_HYBRID_FUNCTION_2,
    CEC_2017_12_HYBRID_FUNCTION_3,
    CEC_2017_13_HYBRID_FUNCTION_4,
    CEC_2017_14_HYBRID_FUNCTION_5,
    CEC_2017_15_HYBRID_FUNCTION_6,
    CEC_2017_16_HYBRID_FUNCTION_6,
    CEC_2017_17_HYBRID_FUNCTION_6,
    CEC_2017_18_HYBRID_FUNCTION_6,
    CEC_2017_19_HYBRID_FUNCTION_6,
    CEC_2017_20_COMPOSITION_FUNCTION_1,
    CEC_2017_21_COMPOSITION_FUNCTION_2,
    CEC_2017_22_COMPOSITION_FUNCTION_3,
    CEC_2017_23_COMPOSITION_FUNCTION_4,
    CEC_2017_24_COMPOSITION_FUNCTION_5,
    CEC_2017_25_COMPOSITION_FUNCTION_6,
    CEC_2017_26_COMPOSITION_FUNCTION_7,
    CEC_2017_27_COMPOSITION_FUNCTION_8,
    CEC_2017_28_COMPOSITION_FUNCTION_9,
    CEC_2017_29_COMPOSITION_FUNCTION_10,
};

class Funciones
{
public:
    double position[MAX_DIMENSIONS+1];
    int dimensions;

    double function_off_set = 0.0;
    long cantidad_de_veces_que_se_evalua_la_funcion = 0;

    long devuelve_cantidad_de_evaluaciones();
    void fija_cantidad_de_evaluaciones(long valor);

    // Convertir cadena en enumerador
    tipo_funciones convierte_cadena_a_nombre_de_funcion(string cadena);

    //Convertir enumerador en cadena
    string convierte_tipo_funcion_a_cadena(tipo_funciones funcion);

    // Proporcionar detalles de la función
    string detalles_de_funcion(tipo_funciones funcion_tipo_funciones, int& dimension, double lb[], double ub[]);

    // Evaluar la función
    double Function(double posicion_actual[], int dimension, tipo_funciones number_of_function);

    // Funciones para CEC
    double orthogonal_matrix_M_CEC_2005 [MAX_FUNCIONES_COMPUESTAS + 1] [MAX_DIMENSIONS + 1] [MAX_DIMENSIONS + 1] = { 0.0 };
    double oinew_CEC_2005 [MAX_FUNCIONES_COMPUESTAS + 1] [MAX_DIMENSIONS + 1] = { 0.0 };
    double oiold_CEC_2005 [MAX_FUNCIONES_COMPUESTAS + 1] [MAX_DIMENSIONS + 1] = { 0.0 };
    double z_compuesta_CEC_2005 [MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f_bias_CEC_2005 [MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double oinew_CEC_2013 [MAX_FUNCIONES_COMPUESTAS + 1] [MAX_DIMENSIONS + 1] = { 0.0 };
    double orthogonal_matrix_M_CEC_2013[MAX_FUNCIONES_COMPUESTAS + 1] [MAX_DIMENSIONS + 1] [MAX_DIMENSIONS + 1] = { 0.0 };
    double orthogonal_matrix_M_CEC_2017[FUNCIONES_CEC_2017 + 1][MAX_DIMENSIONS + 1][MAX_DIMENSIONS + 1] = { 0.0 };
    double shift_matrix_M_CEC_2017[FUNCIONES_CEC_2017 + 1][MAX_DIMENSIONS + 1]= { 0.0 };
    int shuffle_matrix_M_CEC_2017[FUNCIONES_CEC_2017 + 1][MAX_DIMENSIONS + 1] = { 0 };

    double y_r[MAX_DIMENSIONS + 1]={0.0};

    void multiplica_vector_por_matriz_CEC_2005(int numero_funcion, int dim, double x[], double xrot[]);
    void shiftfunc(double x[], double xshift[], int numero_funcion, int dim);
    void rotatefunc(double x[], double xrot[], int numero_funcion, int dim);
    void oszfunc(double x[], double xosz[], int dim);
    void asyfunc(double x[], double original[], double xasy[], int dim, double beta);
    double cf_cal(double x[], int dim, double sigma[], double bias[], double fit[], int numero_de_funciones);
    double cf_cal_CEC_2017(double x[], int dim, double delta[], double bias[],double fit[],int cf_num,int f_num);
    void genera_matriz_orthogonal_M_CEC_2005(int dim);
    void genera_oinew_para_compuestas_CEC_2005(int dim, double inicio_min, double inicio_max);
    void lee_matriz_orthogonal_M_CEC_2013(int dim);
    void lee_oinew_para_compuestas_CEC_2013(int dim);

    //CEC 2017
    void lee_matriz_orthogonal_CEC_2017(int dim);
    void lee_shift_matriz_CEC_2017();
    void lee_shuffle_data_CEC_2017(int dim);
    void shiftfunc_CEC_2017(double x[], double xshift[], int dim, int num_fun);
    void rotatefunc_CEC_2017(double x[], double xrot[], int dim, int num_fun);
    void sr_func_CEC_2017(double x[], double sr_x[], int dim, double sh_rate, int s_flag, int r_flag, int num_fun);

    void inicia_datos_de_corrida_matrices_y_desplazamientos(int dim);

    void fija_function_offset(double valor);
    
	// Funciones

    double ACKLEY_1();
    double ROTATED_ACKLEY_1();
    double ACKLEY_2();
    double ACKLEY_3();
    double ACKLEY_4();
    double ADJIMAN();
    double ALPINE_1();
    double ALPINE_2();
    double BARTELS();
    double BEALE();
    double BIRD();
    double BIGGS_EXP2();
    double BIGGS_EXP3();
    double BIGGS_EXP4();
    double BIGGS_EXP5();
    double BIGGS_EXP6();
    double BOHACHEVSKY_1();
    double BOHACHEVSKY_2();
    double BOHACHEVSKY_3();
    double BOOTH();
    double BOX_BETTS();
    double BRAD();
    double BRANIN_1();
    double BRANIN_2();
    double BRENT();
    double BROWN();
    double BUKIN_2();
    double BUKIN_4();
    double BUKIN_6();
    double CEC_2005_CF1();
    double CEC_2005_CF2();
    double CEC_2005_CF3();
    double CEC_2005_CF4();
    double CEC_2005_CF5();
    double CEC_2005_CF6();
    double CHEN_BIRD();
    double CHEN_V();
    double CHICHINADZE();
    double CHUNG_REYNOLDS();
    double COLVILLE();
    double CORANA();
    double COSINE_MIXTURE_2();
    double COSINE_MIXTURE_4();
    double CROSS_IN_TRAY();
    double CSENDES();
    double CUBE();
    double DAMAVANDI();
    double DEB_1();
    double DEB_3();
    double DECKKERS_AARTS();
    double DE_VILLIERS_GLASSER_1();
    double DE_VILLIERS_GLASSER_2();
    double DIXON_PRICE();
    double DOLAN();
    double EASOM();
    double EGG_CRATE();
    double EGG_HOLDER();
    double EL_ATTAR_VIDYASAGAR_DUTTA();
    double EXPONENTIAL();
    double EXP_2();
    double FREUDENSTEIN_ROTH();
    double GEAR();
    double GENERALIZED_PENALIZED_1();
    double GENERALIZED_PENALIZED_2();
    double GIUNTA();
    double GOLDSTEIN_PRICE();
    double GRIEWANK();
    double HELICAL_VALLEY();
    double JENNRICH_SAMPSON();
    double KEANE();
    double MIELE_CANTRELL();
    double ROTATED_GRIEWANK();
    double HANSEN();
    double HARTMANN_3D();
    double HARTMANN_6D();
    double HIMMELBLAU();
    double HYPERELLIPSOID();
    double HOLZMAN_1();
    double HOLZMAN_2();
    double HOSAKI();
    double KATSUURAS();
    double KOWALIK();
    double LANGERMAN();
    double LEON();
    double LEVY_8();
    double MATYAS();
    double MC_CORMICK();
    double MICHALEWICZ();
    double NEUMAIER_PERM();
    double NEUMAIER_PERM_0();
    double PARSOPOULOS();
    double PATHOLOGICAL();
    double PAVIANI();
    double PEN_HOLDER();
    double PINTER();
    double POWELL();
    double POWELL_SINGULAR_2();
    double POWELL_SUM();
    double PRICE_1();
    double PRICE_2();
    double PRICE_4();
    double QING();
    double QUADRATIC();
    double QUARTIC_WITH_NOISE();
    double QUARTIC_WITHOUT_NOISE();
    double QUINTIC();
    double RANA();
    double RASTRIGIN();
    double ROTATED_RASTRIGIN();
    double ROTATED_NON_CONTINUOUS_RASTRIGIN();
    double NON_CONTINUOUS_RASTRIGIN();
    double ROSENBROCK();
    double ROTATED_HYPERELLIPSOID();
    double RUMP();
    double SALOMON();
    double SCHWEFEL();
    double ROTATED_SCHWEFEL();
    double SCHWEFEL_221();
    double SCHWEFEL_222();
    double SHEKEL_FOXHOLE();
    double SHEKEL_4_5();
    double SHEKEL_4_7();
    double SHEKEL_4_10();
    double SHUBERT();
    double SIX_HUMP_CAMEL();
    double SPHERE();
    double CEC_2013_1_SPHERE(int numero_funcion);
    double CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC(int numero_funcion);
    double CEC_2013_3_ROTATED_BENT_CIGAR(int numero_funcion);
    double CEC_2013_4_ROTATED_DISCUS(int numero_funcion);
    double CEC_2013_5_DIFFERENT_POWERS(int numero_funcion);
    double CEC_2013_5A_ROTATED_DIFFERENT_POWERS(int numero_funcion);
    double CEC_2013_6_ROTATED_ROSENBROCK(int numero_funcion);
    double CEC_2013_7_ROTATED_SCHAFFER_F7(int numero_funcion);
    double CEC_2013_8_ROTATED_ACKLEY(int numero_funcion);
    double CEC_2013_9_ROTATED_WEIERSTRASS(int numero_funcion);
    double CEC_2013_10_ROTATED_GRIEWANK(int numero_funcion);
    double CEC_2013_11_RASTRIGIN(int numero_funcion);
    double CEC_2013_12_ROTATED_RASTRIGIN(int numero_funcion);
    double CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN(int numero_funcion);
    double CEC_2013_14_SCHWEFEL(int numero_funcion);
    double CEC_2013_15_ROTATED_SCHWEFEL(int numero_funcion);
    double CEC_2013_16_ROTATED_KATSUURA(int numero_funcion);
    double CEC_2013_17_LUNACEK_BI_RASTRIGIN(int numero_funcion);
    double CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN(int numero_funcion);
    double CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK(int numero_funcion);
    double CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6(int numero_funcion);
    double CEC_2013_21_COMPOSITION_FUNCTION_1(int numero_funcion);
    double CEC_2013_22_COMPOSITION_FUNCTION_2(int numero_funcion);
    double CEC_2013_23_COMPOSITION_FUNCTION_3(int numero_funcion);
    double CEC_2013_24_COMPOSITION_FUNCTION_4(int numero_funcion);
    double CEC_2013_25_COMPOSITION_FUNCTION_5(int numero_funcion);
    double CEC_2013_26_COMPOSITION_FUNCTION_6(int numero_funcion);
    double CEC_2013_27_COMPOSITION_FUNCTION_7(int numero_funcion);
    double CEC_2013_28_COMPOSITION_FUNCTION_8(int numero_funcion);
    double STEP_1();
    double STEP_2();
    double STEP_3();
    double STYBLINSKI_TANG();
    double SUM_OF_DIFFERENT_POWERS();
    double SUM_SQUARES();
    double THREE_HUMP_CAMEL();
    double TRID();
    double WEIERSTRASS();
    double ROTATED_WEIERSTRASS();
    double XIN_SHE_YANG_1();
    double XIN_SHE_YANG_2();
    double XIN_SHE_YANG_3();
    double XIN_SHE_YANG_4();
    double XIN_SHE_YANG_5();
    double XIN_SHE_YANG_6();
    double XIN_SHE_YANG_7();
    double XIN_SHE_YANG_8();
    double YAOLIU09();
    double YAOLIU04();
    double ZIRILLI();
    double ZETTL();
    double ZEROSUM();
    double ZACHAROV();
    double CEC_2017_1_SR_BENT_CIGAR();
    double CEC_2017_2_SR_ZAKHAROV();
    double CEC_2017_3_SR_ROSENBROCK();
    double CEC_2017_4_SR_RASTRIGIN();
    double CEC_2017_5_SR_EXPANDED_SCAFFER();
    double CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN();
    double CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN();
    double CEC_2017_8_SR_LEVY();
    double CEC_2017_9_SR_SCHWEFEL();
    double CEC_2017_10_HYBRID_FUNCTION_1();
    double CEC_2017_11_HYBRID_FUNCTION_2();
    double CEC_2017_12_HYBRID_FUNCTION_3();
    double CEC_2017_13_HYBRID_FUNCTION_4();
    double CEC_2017_14_HYBRID_FUNCTION_5();
    double CEC_2017_15_HYBRID_FUNCTION_6();
    double CEC_2017_16_HYBRID_FUNCTION_6();
    double CEC_2017_17_HYBRID_FUNCTION_6();
    double CEC_2017_18_HYBRID_FUNCTION_6();
    double CEC_2017_19_HYBRID_FUNCTION_6();
    double CEC_2017_20_COMPOSITION_FUNCTION_1();
    double CEC_2017_21_COMPOSITION_FUNCTION_2();
    double CEC_2017_22_COMPOSITION_FUNCTION_3();
    double CEC_2017_23_COMPOSITION_FUNCTION_4();
    double CEC_2017_24_COMPOSITION_FUNCTION_5();
    double CEC_2017_25_COMPOSITION_FUNCTION_6();
    double CEC_2017_26_COMPOSITION_FUNCTION_7();
    double CEC_2017_27_COMPOSITION_FUNCTION_8();
    double CEC_2017_28_COMPOSITION_FUNCTION_9();
    double CEC_2017_29_COMPOSITION_FUNCTION_10();
};