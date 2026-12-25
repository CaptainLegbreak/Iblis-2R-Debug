// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_142B663D0;
struct Object_142B663D0_1;
struct Object_142B663D0_2;
struct Object_142B663D0_1
{
    long long _unk0x00[8];
};
struct Object_142B663D0
{
    char _unk0x00[0xD8];
    Object_142B663D0_1 aD8[1];
};
struct Object_142B663D0_2
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0

// 0x0000000142B663D0
void sub_0000000142B663D0(Object_142B663D0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->aD8[nArg2];
    int nLocal3;
    Object_142B663D0_2 tLocal2;
    sub_00000001403353E0(&tLocal2, pArg3, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001403363A0((Object_1403363A0*)pLocal1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
