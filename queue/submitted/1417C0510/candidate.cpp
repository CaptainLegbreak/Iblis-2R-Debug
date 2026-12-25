// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417C01C0;
struct Object_1417C0510;
struct Object_1417C0510
{
    void* _unk0x00[2];
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001417C01C0(Object_1417C01C0*);   // 0x00000001417C01C0
void* sub_00000001417C4AC0(void*, int, void*, void*);   // 0x00000001417C4AC0

// 0x00000001417C0510
void sub_00000001417C0510(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1417C0510 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = sub_00000001417C4AC0(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal1, pArg4));
    sub_00000001417C01C0((Object_1417C01C0*)pLocal3);
    sub_0000000141035170(pArg4);
}
