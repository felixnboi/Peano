// This file is part of the ExaHyPE2 project. For conditions of distribution and
// use, please see the copyright notice at www.peano-framework.org
#pragma once

#include "{{SOLVER_NAME}}.h"

#include "tarch/la/Vector.h"

{% for item in NAMESPACE -%}
namespace {{ item }} {
{%- endfor %}

void projectOnFVLimiterSpaceWithHalo(
  const {{REGULAR_SOLVER_STORAGE_PRECISION}}* const   luh,
  {{LIMITER_SOLVER_STORAGE_PRECISION}}* const         lim
);

void projectOnFVLimiterSpaceWithoutHalo(
  const {{REGULAR_SOLVER_STORAGE_PRECISION}}* const   luh,
  {{LIMITER_SOLVER_STORAGE_PRECISION}}* const         lim
);

void projectOnDGSpaceFromFVWithHalo(
  const {{LIMITER_SOLVER_STORAGE_PRECISION}}* const   lim,
  {{REGULAR_SOLVER_STORAGE_PRECISION}}* const         luh
);

void projectOnDGSpaceFromFVWithoutHalo(
  const {{LIMITER_SOLVER_STORAGE_PRECISION}}* const   lim,
  {{REGULAR_SOLVER_STORAGE_PRECISION}}* const         luh
);

void projectOnFVSpaceWithHaloFromFVWithoutHalo(
  const {{LIMITER_SOLVER_STORAGE_PRECISION}}* const   fvWithoutHalo,
  {{LIMITER_SOLVER_STORAGE_PRECISION}}* const         fvWithHalo
);

void projectOnFVSpaceWithoutHaloFromFVWithHalo(
  {{LIMITER_SOLVER_STORAGE_PRECISION}}* const         fvWithoutHalo,
  const {{LIMITER_SOLVER_STORAGE_PRECISION}}* const   fvWithHalo
);

bool isPhysicallyAdmissible(
  {{FULL_QUALIFIED_SOLVER_NAME}}&                     solver,
  const {{REGULAR_SOLVER_STORAGE_PRECISION}}* const   luh,
  const tarch::la::Vector<Dimensions, double>&        cellCentre,
  const tarch::la::Vector<Dimensions, double>&        cellSize,
  const double                                        timeStamp
);

bool discreteMaximumPrincipleAndMinAndMaxSearch(
  {{FULL_QUALIFIED_SOLVER_NAME}}&                     solver,
  const {{REGULAR_SOLVER_STORAGE_PRECISION}}* const   luh,
  const {{LIMITER_PRECISION}}                         relaxationParameter,
  const {{LIMITER_PRECISION}}                         differenceScaling,
  {{LIMITER_PRECISION}}*                              boundaryMinPerObservable,
  {{LIMITER_PRECISION}}*                              boundaryMaxPerObservable
);

void findCellLocalLimiterMinAndMax(
  {{FULL_QUALIFIED_SOLVER_NAME}}&                     solver,
  const {{LIMITER_SOLVER_STORAGE_PRECISION}}* const   lim,
  {{LIMITER_PRECISION}}* const                        localMinPerObservable,
  {{LIMITER_PRECISION}}* const                        localMaxPerObservable
);

void findCellLocalMinAndMax(
  {{FULL_QUALIFIED_SOLVER_NAME}}&                     solver,
  const {{REGULAR_SOLVER_STORAGE_PRECISION}}* const   luh,
  {{LIMITER_PRECISION}}* const                        localMinPerObservable,
  {{LIMITER_PRECISION}}* const                        localMaxPerObservable
);

{% for item in NAMESPACE -%}
}
{%- endfor %}
