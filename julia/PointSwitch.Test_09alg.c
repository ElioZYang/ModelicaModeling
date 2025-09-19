/* Algebraic */
#include "PointSwitch.Test_model.h"

#ifdef __cplusplus
extern "C" {
#endif

/* forwarded equations */
extern void PointSwitch_Test_eqFunction_243(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_244(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_245(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_246(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_247(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_248(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_249(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_250(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_254(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_257(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_263(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_266(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_271(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_277(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_278(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_279(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_281(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_285(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_286(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_287(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_288(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_289(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_297(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_298(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_299(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_320(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_321(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_323(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_325(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_326(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_327(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_334(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_335(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_349(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_351(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_352(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_371(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_372(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_373(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_388(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_389(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_390(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_391(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_392(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_393(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_407(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_409(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_410(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_414(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_423(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_424(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_436(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_438(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_439(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_440(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_441(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_450(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_451(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_452(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_453(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_454(DATA* data, threadData_t *threadData);

static void functionAlg_system0(DATA *data, threadData_t *threadData)
{
  int id;

  static void (*const eqFunctions[61])(DATA*, threadData_t*) = {
    PointSwitch_Test_eqFunction_243,
    PointSwitch_Test_eqFunction_244,
    PointSwitch_Test_eqFunction_245,
    PointSwitch_Test_eqFunction_246,
    PointSwitch_Test_eqFunction_247,
    PointSwitch_Test_eqFunction_248,
    PointSwitch_Test_eqFunction_249,
    PointSwitch_Test_eqFunction_250,
    PointSwitch_Test_eqFunction_254,
    PointSwitch_Test_eqFunction_257,
    PointSwitch_Test_eqFunction_263,
    PointSwitch_Test_eqFunction_266,
    PointSwitch_Test_eqFunction_271,
    PointSwitch_Test_eqFunction_277,
    PointSwitch_Test_eqFunction_278,
    PointSwitch_Test_eqFunction_279,
    PointSwitch_Test_eqFunction_281,
    PointSwitch_Test_eqFunction_285,
    PointSwitch_Test_eqFunction_286,
    PointSwitch_Test_eqFunction_287,
    PointSwitch_Test_eqFunction_288,
    PointSwitch_Test_eqFunction_289,
    PointSwitch_Test_eqFunction_297,
    PointSwitch_Test_eqFunction_298,
    PointSwitch_Test_eqFunction_299,
    PointSwitch_Test_eqFunction_320,
    PointSwitch_Test_eqFunction_321,
    PointSwitch_Test_eqFunction_323,
    PointSwitch_Test_eqFunction_325,
    PointSwitch_Test_eqFunction_326,
    PointSwitch_Test_eqFunction_327,
    PointSwitch_Test_eqFunction_334,
    PointSwitch_Test_eqFunction_335,
    PointSwitch_Test_eqFunction_349,
    PointSwitch_Test_eqFunction_351,
    PointSwitch_Test_eqFunction_352,
    PointSwitch_Test_eqFunction_371,
    PointSwitch_Test_eqFunction_372,
    PointSwitch_Test_eqFunction_373,
    PointSwitch_Test_eqFunction_388,
    PointSwitch_Test_eqFunction_389,
    PointSwitch_Test_eqFunction_390,
    PointSwitch_Test_eqFunction_391,
    PointSwitch_Test_eqFunction_392,
    PointSwitch_Test_eqFunction_393,
    PointSwitch_Test_eqFunction_407,
    PointSwitch_Test_eqFunction_409,
    PointSwitch_Test_eqFunction_410,
    PointSwitch_Test_eqFunction_414,
    PointSwitch_Test_eqFunction_423,
    PointSwitch_Test_eqFunction_424,
    PointSwitch_Test_eqFunction_436,
    PointSwitch_Test_eqFunction_438,
    PointSwitch_Test_eqFunction_439,
    PointSwitch_Test_eqFunction_440,
    PointSwitch_Test_eqFunction_441,
    PointSwitch_Test_eqFunction_450,
    PointSwitch_Test_eqFunction_451,
    PointSwitch_Test_eqFunction_452,
    PointSwitch_Test_eqFunction_453,
    PointSwitch_Test_eqFunction_454
  };
  
  static const int eqIndices[61] = {
    243,
    244,
    245,
    246,
    247,
    248,
    249,
    250,
    254,
    257,
    263,
    266,
    271,
    277,
    278,
    279,
    281,
    285,
    286,
    287,
    288,
    289,
    297,
    298,
    299,
    320,
    321,
    323,
    325,
    326,
    327,
    334,
    335,
    349,
    351,
    352,
    371,
    372,
    373,
    388,
    389,
    390,
    391,
    392,
    393,
    407,
    409,
    410,
    414,
    423,
    424,
    436,
    438,
    439,
    440,
    441,
    450,
    451,
    452,
    453,
    454
  };
  
  for (id = 0; id < 61; id++) {
    eqFunctions[id](data, threadData);
    threadData->lastEquationSolved = eqIndices[id];
  }
}
/* for continuous time variables */
int PointSwitch_Test_functionAlgebraics(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_tick(SIM_TIMER_ALGEBRAICS);
#endif
  data->simulationInfo->callStatistics.functionAlgebraics++;

  PointSwitch_Test_function_savePreSynchronous(data, threadData);
  
  functionAlg_system0(data, threadData);

#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_accumulate(SIM_TIMER_ALGEBRAICS);
#endif

  TRACE_POP
  return 0;
}

#ifdef __cplusplus
}
#endif
