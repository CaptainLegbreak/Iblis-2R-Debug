// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435397B0;
struct Object_1435397B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
int sub_0000000143538E50(void*, int);   // 0x0000000143538E50

// 0x00000001435397B0
int sub_00000001435397B0(Object_1435397B0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_0000000143538E50(pLocal1, 8);
    }
    return 0;
}
