// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F70B70;
struct Object_142F736D0;
struct Object_142F736D0_1;
struct Object_142F77C80;
struct Object_142F77C80
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                 // 0x570
    char _unk0x571[0xE0F];
    unsigned char n1380;                // 0x1380
};

void sub_0000000142F70B70(void*, Object_142F70B70*);   // 0x0000000142F70B70
void sub_0000000142F73150(void*, void*);   // 0x0000000142F73150
void sub_0000000142F736D0(Object_142F736D0*, Object_142F736D0_1*);   // 0x0000000142F736D0
void sub_0000000142F76580(void*, void*);   // 0x0000000142F76580

// 0x0000000142F77C80
void sub_0000000142F77C80(Object_142F77C80* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000142F70B70(pLocal1, (Object_142F70B70*)pArg2);
    void* pLocal2 = &pArg1->n290;
    sub_0000000142F73150(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n1380;
    sub_0000000142F76580(pLocal3, pArg2);
    void* pLocal4 = &pArg1->n570;
    sub_0000000142F736D0((Object_142F736D0*)pLocal4, (Object_142F736D0_1*)pArg2);
}
