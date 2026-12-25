// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7D4F0;
struct Object_143C8C930;
struct Object_143C8C930_1;
struct Object_143C8C930_2;
struct Object_143C98B60;
struct Object_143DA9A80;
struct Object_143C8C930_2
{
    char _unk0x00[0x38];
};
struct Object_143C8C930_1
{
    char _unk0x00[0x18];
};
struct Object_143C8C930
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
};
struct Object_143C7D4F0
{
    char _unk0x00[0xDB0];
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

extern unsigned char g_00000001485AC85E;   // 0x00000001485AC85E
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
void* sub_0000000143C98AC0(void*, void*);   // 0x0000000143C98AC0
void* sub_0000000143C98B60(Object_143C98B60*, unsigned char);   // 0x0000000143C98B60
void sub_0000000143D1BE80(void*, void*, void*, void*);   // 0x0000000143D1BE80
int sub_0000000143D1CC30(void*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80

// 0x0000000143C8C930
void* sub_0000000143C8C930(Object_143C8C930* pArg1, Object_143C98B60* pArg2, void* pArg3)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8C930_1 tLocal1;
        sub_0000000143C7A760(&tLocal1);
        void* pLocal2 = &pArg1->p2878->nF0;
        int nLocal3 = sub_0000000143D1CC30(pLocal2, pArg3, &tLocal1);
        if (sub_0000000143C89F40(&tLocal1) == (void*)1)
        {
            Object_143C8C930_2 tLocal4;
            sub_0000000143C7A790(&tLocal4, 0);
            void* pLocal5 = &pArg1->p2878->nF0;
            void* pLocal6 = sub_0000000143C7D480(&tLocal1, nullptr);
            Object_143C7D4F0 tLocal7;
            sub_0000000143D1BE80(pLocal5, &tLocal7, pLocal6, &tLocal4);
            if (sub_0000000143C7D4F0(&tLocal7))
            {
                sub_0000000143C98AC0(pArg2, &tLocal7);
                sub_0000000143C7BEA0(&tLocal7);
                sub_0000000143C7C260(&tLocal4);
                sub_0000000143C7C240(&tLocal1);
                return pArg2;
            }
            sub_0000000143C7BEA0(&tLocal7);
            sub_0000000143C7C260(&tLocal4);
        }
        else if (nLocal3 != 2)
            LogWrite((char const*)"\"AccountStorage\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 731, (char const*)"Must pass in a fully resolved BattleTag into GetCharacterNameFromBattleTag.");
        else
            LogWrite((char const*)"\"AccountStorage\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 735, (char const*)"Ambiguous BattleTag!?!  This should be impossible.");
        sub_0000000143C7C240(&tLocal1);
    }
    sub_0000000143C98B60(pArg2, g_00000001485AC85E);
    return pArg2;
}
