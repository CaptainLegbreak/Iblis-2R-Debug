// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14486F840;
struct Object_14486F840_1;
struct Object_14486F840_2;
struct Object_14486F840_3;
struct Object_14486F840_3
{
    char _unk0x00[0x38];
};
struct Object_14486F840_2
{
    char _unk0x00[0x38];
};
struct Object_14486F840_1
{
    char _unk0x00[0x38];
};
struct Object_14486F840
{
    int n00;                                // 0x00
};

extern char g_0000000148FCFA74[];   // 0x0000000148FCFA74
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001448759C0(void*, void*, void*, int);   // 0x00000001448759C0
void* sub_00000001448767E0(void*, void*);   // 0x00000001448767E0
bool sub_0000000144879CF0(void*, void*);   // 0x0000000144879CF0
void* sub_0000000144879F90(void*);   // 0x0000000144879F90
void sub_000000014487ADE0(void*, void*, void*);   // 0x000000014487ADE0
void* sub_000000014487D740(void*, void*);   // 0x000000014487D740
void* sub_000000014487D790(void*, void*);   // 0x000000014487D790
void* sub_000000014487D800(void*);   // 0x000000014487D800
bool sub_000000014487DAA0(void*);   // 0x000000014487DAA0
void* sub_000000014487DF20(void*);   // 0x000000014487DF20
void* sub_0000000144B645F0(void*);   // 0x0000000144B645F0
void sub_0000000144B64650(void*);   // 0x0000000144B64650

// 0x000000014486F840
void sub_000000014486F840(void* pArg1, Object_14486F840* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (pArg2->n00 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\AccountHandler.cpp", 207, (char const*)"AccountHandler::OnGetGameAccounts failure", pArg2->n00);
        Object_14486F840_1 tLocal1;
        sub_000000014487ADE0(pArg6, &pArg2->n00, sub_0000000144B645F0(&tLocal1));
        sub_0000000144B64650(&tLocal1);
        return;
    }
    if (!sub_000000014487DAA0(pArg3))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\AccountHandler.cpp", 214, (char const*)"AccountHandler::OnGetGameAccounts response does not contain state");
        Object_14486F840_2 tLocal2;
        sub_000000014487ADE0(pArg6, g_0000000148FCFA74, sub_0000000144B645F0(&tLocal2));
        sub_0000000144B64650(&tLocal2);
        return;
    }
    void* pLocal3 = sub_000000014487D800(sub_000000014487DF20(pArg3));
    int nLocal4;
    int nLocal5 = *(int*)sub_00000001448767E0(&nLocal4, &nArg4);
    int nLocal6 = nLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_000000014487D790(pLocal3, &pLocal7);
    void* pLocal9 = pLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_000000014487D740(pLocal3, &pLocal10);
    void* pLocal12 = pLocal11;
    void* pLocal13;
    sub_00000001448759C0(&pLocal13, pLocal12, pLocal9, nLocal6);
    void* pLocal14;
    if (sub_0000000144879CF0(&pLocal13, sub_000000014487D790(pLocal3, &pLocal14)))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\AccountHandler.cpp", 230, (char const*)"AccountHandler::OnGetGameAccounts response does not contain a game account in the region", nArg4);
        Object_14486F840_3 tLocal15;
        sub_000000014487ADE0(pArg6, g_0000000148FCFA74, sub_0000000144B645F0(&tLocal15));
        sub_0000000144B64650(&tLocal15);
        return;
    }
    sub_000000014487ADE0(pArg6, &pArg2->n00, sub_0000000144879F90(&pLocal13));
}
