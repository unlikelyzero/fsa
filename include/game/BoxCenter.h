#ifndef GAME_BOXCENTER_H
#define GAME_BOXCENTER_H

#include "JSystem/JGeometry.h"

// Provisional names (no symbols: always inlined). The end points are passed by
// reference: by value, MWCC gives the result other registers than the original.
inline f32 interpolate(const f32& from, const f32& to, f32 t) { return from + t * (to - from); }

// The centre of the camera's visible box, at z 0. The box is passed by value: that is
// what makes the original copy it to the stack (lwz/stw) before reading it with lfs.
inline void setCenter(JGeometry::TVec3f& pos, JGeometry::TBox2f box) {
    f32 x = interpolate(box.f.x, box.i.x, 0.5f);
    f32 y = interpolate(box.f.y, box.i.y, 0.5f);
    pos.set(x, y, 0.0f);
}

#endif
