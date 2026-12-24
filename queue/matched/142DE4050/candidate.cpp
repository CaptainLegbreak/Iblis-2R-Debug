// Copy: the 16-byte head, then the body (the member at +0x10 through its copy function, the shared pointer at +0x50
// through its assign, the four ints, and the low flag bit at +0x68).
struct MemberA_1408CAEC0
{
    char data[0x40];
};

struct Shared_00000001405A5060
{
    virtual void Destroy(int nFlags);
    long volatile nRefs;
};
struct SharedRef_00000001405A5060
{
    Shared_00000001405A5060* pShared;
};

void sub_00000001408CB3D0(MemberA_1408CAEC0* pDest, const MemberA_1408CAEC0* pSrc);
void sub_00000001405AD780(SharedRef_00000001405A5060* pRef, Shared_00000001405A5060* pShared);

struct Head_1408CB060
{
    long long a;
    long long b;
};

struct Body_1408CB060
{
    MemberA_1408CAEC0 tA;                   // 0x00
    SharedRef_00000001405A5060 tShared;     // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char bFlag : 1;                // 0x58

    void Assign(const Body_1408CB060& tOther);   // 0x0000000142DE51B0
};

struct Obj_1408CB060
{
    Head_1408CB060 tHead;                   // 0x00
    Body_1408CB060 tBody;                   // 0x10
};

// 0x0000000142DE4050
Obj_1408CB060* sub_0000000142DE4050(Obj_1408CB060* pThis, const Obj_1408CB060* pOther)
{
    pThis->tHead = pOther->tHead;
    pThis->tBody.Assign(pOther->tBody);
    return pThis;
}
