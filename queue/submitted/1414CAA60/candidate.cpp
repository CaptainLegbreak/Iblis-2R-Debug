// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CAA60;
struct Object_1414CAA60_1;
struct Object_1414CAA60
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1414CAA60_1
{
    void* p00;                          // 0x00
};

void* sub_00000001413844A0(void*);   // 0x00000001413844A0
bool sub_00000001414C60D0(void*);   // 0x00000001414C60D0
void sub_0000000141545520(void**, void*);   // 0x0000000141545520

// 0x00000001414CAA60
void sub_00000001414CAA60(Object_1414CAA60_1* pArg1, Object_1414CAA60* pArg2)
{
    if (sub_00000001414C60D0(&pArg2->nB8))
    {
        void* pLocal1 = sub_00000001413844A0(&pArg2->nB8);
        void* pLocal2 = pArg1->p00;
        sub_0000000141545520((void**)pLocal1, pLocal2);
    }
}
