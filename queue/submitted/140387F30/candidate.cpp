// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140387F30;
struct Object_140387F30_1;
struct Object_140387F30_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140387F30
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145B9C572[];   // 0x0000000145B9C572
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140378380(void*, void*, void*, void*);   // 0x0000000140378380
void* sub_0000000140378900(void*, void*);   // 0x0000000140378900
void* sub_0000000140381F00(void*);   // 0x0000000140381F00
void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_0000000140391FA0(void*, void*);   // 0x0000000140391FA0
bool sub_0000000140392510(void*);   // 0x0000000140392510
void* sub_0000000140393EE0(void*, void*, void*);   // 0x0000000140393EE0
void* sub_0000000140393FA0(void*, void*);   // 0x0000000140393FA0
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0
void sub_0000000140395220(void*);   // 0x0000000140395220
void* sub_0000000140395ED0(void*, void*);   // 0x0000000140395ED0

// 0x0000000140387F30
void* sub_0000000140387F30(Object_140387F30* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140378900(&nLocal3, sub_0000000140391FA0(pArg1, &nLocal2));
    sub_0000000140395220(pArg1);
    Object_140387F30_1** pLocal4 = (Object_140387F30_1**)sub_0000000140393FA0(pArg1, sub_000000014038C140(&nLocal1, pArg2));
    Object_140387F30_1** pLocal5 = (Object_140387F30_1**)sub_0000000140393EE0(pArg1, pLocal4, pArg2);
    Object_140387F30_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140387F30_1*)sub_0000000140395ED0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)40, pLocal6);
        void* pLocal8 = sub_0000000140381F00(pArg2);
        Object_140387F30_1* pLocal9 = *pLocal4;
        sub_0000000140378380(pLocal7, pLocal9, g_0000000145B9C572, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140392510(pArg1);
    }
    return &pLocal6->n18;
}
