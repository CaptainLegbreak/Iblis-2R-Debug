// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF5A80;
struct Object_142DF5A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};

void* sub_0000000142DE7740(void*, unsigned int);   // 0x0000000142DE7740
void sub_0000000142DF4B00(void*);   // 0x0000000142DF4B00
int sub_0000000142DF7130(void*);   // 0x0000000142DF7130
void sub_0000000142E2D610(void*);   // 0x0000000142E2D610
void sub_0000000142E2D680(void*, void*);   // 0x0000000142E2D680
void sub_000000014470F630(void*);   // 0x000000014470F630

// 0x0000000142DF5A80
void sub_0000000142DF5A80(Object_142DF5A80* pArg1)
{
    sub_0000000142E2D610(pArg1);
    for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000142DF7130(&pArg1->n60); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n60;
        sub_0000000142E2D680(pArg1, *(void**)sub_0000000142DE7740(pLocal2, nLocal1));
    }
    sub_0000000142DF4B00(&pArg1->n60);
    sub_000000014470F630(&pArg1->n00);
}
