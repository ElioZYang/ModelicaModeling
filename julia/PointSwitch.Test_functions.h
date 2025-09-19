#ifndef PointSwitch_Test__H
#define PointSwitch_Test__H
#include "meta/meta_modelica.h"
#include "util/modelica.h"
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

#include "simulation/simulation_runtime.h"
#ifdef __cplusplus
extern "C" {
#endif


DLLDirection
modelica_real omc_Modelica_Math_Vectors_interpolate(threadData_t *threadData, real_array _x, real_array _y, modelica_real _xi, modelica_integer _iLast, modelica_integer *out_iNew);
DLLDirection
modelica_metatype boxptr_Modelica_Math_Vectors_interpolate(threadData_t *threadData, modelica_metatype _x, modelica_metatype _y, modelica_metatype _xi, modelica_metatype _iLast, modelica_metatype *out_iNew);
static const MMC_DEFSTRUCTLIT(boxvar_lit_Modelica_Math_Vectors_interpolate,2,0) {(void*) boxptr_Modelica_Math_Vectors_interpolate,0}};
#define boxvar_Modelica_Math_Vectors_interpolate MMC_REFSTRUCTLIT(boxvar_lit_Modelica_Math_Vectors_interpolate)
#include "PointSwitch.Test_model.h"


#ifdef __cplusplus
}
#endif
#endif

