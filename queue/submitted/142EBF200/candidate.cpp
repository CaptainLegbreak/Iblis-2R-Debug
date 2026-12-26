// iblis: std:c++17
#include <math.h>
const float& sub_00000001405EDAB0(const float&, const float&);   // 0x00000001405EDAB0
// iblis: differs the types it is used with here
const float& sub_00000001404ED230(const float&, const float&, const float&);   // 0x00000001404ED230
// iblis: differs the types it is used with here
struct Shade_142EBF200
{
    const float* fSaturation;
    const float* fValue;
    const float* fHue;
    float sub_0000000142EBF200(float n) const;
};
// 0x0000000142EBF200
float Shade_142EBF200::sub_0000000142EBF200(float n) const
{
    float k = fmodf(n + *fHue * 6.0f, 6.0f);
    return *fValue - *fValue * *fSaturation * sub_00000001404ED230(sub_00000001405EDAB0(k, 4.0f - k), 0.0f, 1.0f);
}
