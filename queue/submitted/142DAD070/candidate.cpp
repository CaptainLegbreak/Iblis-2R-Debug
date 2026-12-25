// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DAD070;
struct Object_142DAD070_1;
struct Object_142E8A970;
struct Object_142FD98B0;
struct Object_142DAD070_1
{
    void* _unk0x00[2];
};
struct Object_142DAD070
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x13];
    unsigned char n130;                     // 0x130
};
struct Object_142E8A970
{
    Object_142FD98B0* p00;                  // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void sub_0000000142E8A970(Object_142E8A970*);   // 0x0000000142E8A970
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0

// 0x0000000142DAD070
void sub_0000000142DAD070(void** pArg1, int nArg2, Object_142E8A970* pArg3, Object_142DAD070* pArg4)
{
    void* pLocal1 = &pArg4->n130;
    Object_142DAD070_1 tLocal2;
    bool bLocal3 = sub_0000000141049200(sub_00000001413ED410(pLocal1, &tLocal2), nullptr);
    sub_0000000140679190(&tLocal2);
    if (bLocal3)
    {
        sub_0000000142E8A970(pArg3);
        void* pLocal4 = *pArg1;
        sub_000000014109B230(pLocal4, nArg2);
        return;
    }
    if (pArg4->n11C)
    {
        Object_142FD98B0* pLocal5 = pArg3->p00;
        void* pLocal6;
        unsigned char nLocal7;
        sub_00000001412A8020(&pLocal6, (void*)"MonsterState", sub_0000000140335370(&nLocal7));
        unsigned char nLocal8 = sub_0000000142FD98B0(pLocal5, &pLocal6, 12);
        sub_00000001412C57E0(&pLocal6);
        if (nLocal8)
            pArg4->n11C = 0;
    }
}
