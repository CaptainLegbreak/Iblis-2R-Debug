// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B83A40;
struct Object_142B83A40
{
    char _unk0x00[0x11740];
    int n11740;                         // 0x11740
    int n11744;                         // 0x11744
};

void sub_0000000142B83830(void*, void*);   // 0x0000000142B83830
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void sub_0000000142E6DB00(void*, unsigned int, unsigned int);   // 0x0000000142E6DB00

// 0x0000000142B83A40
void sub_0000000142B83A40(Object_142B83A40* pArg1)
{
    void* pLocal1 = sub_0000000142B83A00(pArg1);
    int nLocal2 = pArg1->n11744;
    int nLocal3 = pArg1->n11740;
    sub_0000000142E6DB00(pLocal1, nLocal3, nLocal2);
    sub_0000000142B83830(pArg1, sub_0000000142B83A00(pArg1));
}
