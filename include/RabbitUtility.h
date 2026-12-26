#pragma once

#include "Game/LiveActor/LiveActor.h"

#define GET_NERVE(cls, nerve) (&Nrv##cls::nerve::sInstance)

namespace MR {
void calcWallNormalHorizontal(TVec3f *, const LiveActor *);
void addVelocityClockwiseToDirection(LiveActor *, const TVec3f &, f32);
void turnDirectionFromTargetDegreeG1(const LiveActor *, TVec3f *,
                                     const TVec3f &, f32);
}; // namespace MR
