// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403E35C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140B52830  D2Common\src\DataTbls\FieldTbls.cpp
// From Iblis-Codex's DATATBLS_SetFieldCoordinates (Source/D2Common/DATATBLS/FieldTbls.cpp); D2R's FIELD_ASSERT is
// the shared D2_ASSERT.
#include "D2Assert.h"

struct D2FieldStrc
{
    int nX;     // +0x00
    int nY;     // +0x04
};

// 0x0000000140B52830
void DATATBLS_SetFieldCoordinates(D2FieldStrc* tField, int nX, int nY)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);

    tField->nX = nX;
    tField->nY = nY;
}
