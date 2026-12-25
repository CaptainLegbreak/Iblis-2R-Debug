// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1415BE300;
struct Object_1415BE300
{
    void* _unk0x00[3];
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x00000001415BE300
void* sub_00000001415BE300(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_000000014033DC20(pArg3);
    Object_1415BE300 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal2, (void*)"colorcode"));
    return sub_000000014033DA40(pArg2, (void*)"%s%c%s", pLocal4, (char)(unsigned char)(nArg4 + 48), pLocal1);
}
