// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A41A90;
struct Object_144A41A90_1;
struct Object_144A41A90_1
{
    char _unk0x00[0x28];
    unsigned char nC0;                      // 0x28
};
struct Object_144A41A90
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149045340[];   // 0x0000000149045340
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A407D0(void*, void*, void*, void*);   // 0x0000000144A407D0
void* sub_0000000144A40950(void*, void*);   // 0x0000000144A40950
void* sub_0000000144A42290(void*, void*);   // 0x0000000144A42290
void* sub_0000000144A424A0(void*, void*);   // 0x0000000144A424A0
bool sub_0000000144A42560(void*);   // 0x0000000144A42560
void* sub_0000000144A42AF0(void*, void*, void*);   // 0x0000000144A42AF0
void* sub_0000000144A42D00(void*, void*);   // 0x0000000144A42D00
void* sub_0000000144A42E20(void*, void*);   // 0x0000000144A42E20
void sub_0000000144A42EE0(void*);   // 0x0000000144A42EE0
void* sub_0000000144A430E0(void*, void*);   // 0x0000000144A430E0

// 0x0000000144A41A90
void* sub_0000000144A41A90(Object_144A41A90* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000144A42E20(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144A40950(&nLocal3, sub_0000000144A424A0(pArg1, &nLocal2));
    sub_0000000144A42EE0(pArg1);
    Object_144A41A90_1** pLocal4 = (Object_144A41A90_1**)sub_0000000144A42D00(pArg1, sub_0000000144A42290(&nLocal1, pArg2));
    Object_144A41A90_1** pLocal5 = (Object_144A41A90_1**)sub_0000000144A42AF0(pArg1, pLocal4, pArg2);
    Object_144A41A90_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144A41A90_1*)sub_0000000144A430E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)72, pLocal6);
        sub_0000000144A407D0(pLocal7, *pLocal4, g_0000000149045340, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144A42560(pArg1);
    }
    return &pLocal6->nC0;
}
