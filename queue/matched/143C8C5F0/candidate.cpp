// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8C5F0;
struct Object_143C8C5F0_1;
struct Object_143DA9A80;
struct Object_143C8C5F0_1
{
    void* _unk0x00[4];
};
struct Object_143C8C5F0
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
int sub_0000000143D1CC30(void*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80

// 0x0000000143C8C5F0
bool sub_0000000143C8C5F0(Object_143C8C5F0* pArg1, void* pArg2, void** pArg3)
{
    bool bLocal1 = false;
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8C5F0_1 tLocal2;
        sub_0000000143C7A760(&tLocal2);
        void* pLocal3 = &pArg1->p2878->nF0;
        int nLocal4 = sub_0000000143D1CC30(pLocal3, pArg2, &tLocal2);
        if (sub_0000000143C89F40(&tLocal2) == (void*)1)
        {
            *pArg3 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143C7D480(&tLocal2, nullptr));
            bLocal1 = true;
        }
        else if (nLocal4 != 2)
            LogWrite((char const*)"\"AccountStorage\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 671, (char const*)"Must pass in a fully resolved BattleTag into GetCharacterNameFromBattleTag.");
        else
            LogWrite((char const*)"\"AccountStorage\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 675, (char const*)"Ambiguous BattleTag!?!  This should be impossible.");
        sub_0000000143C7C240(&tLocal2);
    }
    return bLocal1;
}
