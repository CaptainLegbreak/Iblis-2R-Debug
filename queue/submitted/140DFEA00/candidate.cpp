// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DFEA00;
struct Object_140DFEA00
{
    void* _unk0x00[3];
};

void* sub_0000000140387010(void*);   // 0x0000000140387010
void* sub_0000000140DFE1A0(void*, void*, void*);   // 0x0000000140DFE1A0
void sub_0000000140E016A0(void*, void*);   // 0x0000000140E016A0

// 0x0000000140DFEA00
void* sub_0000000140DFEA00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140DFEA00 tLocal2;
    void* pLocal1 = sub_0000000140DFE1A0(&tLocal2, pArg2, pArg3);
    sub_0000000140E016A0(pLocal1, pArg1);
    return sub_0000000140387010(&tLocal2);
}
