// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14169C2E0;
struct Object_14169C2E0
{
    char _unk0x00[0x3C8];
    void* p3C8;                         // 0x3C8
    char _unk0x3D0[0x1];
    unsigned char n3D1;                 // 0x3D1
};

void sub_000000014169F940(void*);   // 0x000000014169F940

// 0x000000014169C2E0
void sub_000000014169C2E0(Object_14169C2E0* pArg1)
{
    pArg1->n3D1 = 0;
    if (pArg1->p3C8)
    {
        sub_000000014169F940(pArg1->p3C8);
    }
}
