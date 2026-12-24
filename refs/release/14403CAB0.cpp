// Starting point from Iblis-2R, Release 0x140CDA270 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Vec3_0000000140CDA140
{
    float fX;                               // 0x00
    float fY;                               // 0x04
    float fZ;                               // 0x08

    Vec3_0000000140CDA140(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
};

int sub_0000000140CFAF80(void* pScene, void* pUnused, void* pArg3, Vec3_0000000140CDA140* pPosition, void* pOut1, void* pOut2);

struct Object_0000000140CDA140
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool IsActive();
    void* unk0x08;
    void* unk0x10;
    void* pScene;                           // 0x18
};

// Asks the scene to check (x, y, z) in its fourth slot when the object is active; true when the scene returns 0.
// 0x000000014403CAB0
bool sub_000000014403CAB0(Object_0000000140CDA140* pThis, float fX, float fY, float fZ)
{
    if (pThis->IsActive())
    {
        Vec3_0000000140CDA140 tPosition(fX, fY, fZ);
        if (sub_0000000140CFAF80(pThis->pScene, nullptr, nullptr, &tPosition, nullptr, nullptr) == 0)
            return true;
    }
    return false;
}
