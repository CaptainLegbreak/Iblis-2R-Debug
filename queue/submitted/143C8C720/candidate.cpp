// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C8C720;
struct Object_143C8C720_1;
struct Object_143C8C720_2;
struct Object_143DA9A80;
struct Object_143C8C720_2
{
    void* _unk0x00[6];
};
struct Object_143C8C720_1
{
    void* _unk0x00[3];
};
struct Object_143C8C720
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
bool sub_0000000143D1BD90(void*, void*, void*, void*);   // 0x0000000143D1BD90
int sub_0000000143D1CC30(void*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80

// 0x0000000143C8C720
bool sub_0000000143C8C720(Object_143C8C720* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8C720_1 tLocal2;
        sub_0000000143C7A760(&tLocal2);
        void* pLocal3 = &pArg1->p2878->nF0;
        int nLocal4 = sub_0000000143D1CC30(pLocal3, pArg2, &tLocal2);
        if (sub_0000000143C89F40(&tLocal2) == (void*)1)
        {
            Buffer tLocal5;
            InlineString16(&tLocal5);
            Object_143C8C720_2 tLocal6;
            sub_0000000143C7A790(&tLocal6, 0);
            void* pLocal7 = &pArg1->p2878->nF0;
            void* pLocal8 = sub_0000000143C7D480(&tLocal2, nullptr);
            if (sub_0000000143D1BD90(pLocal7, pLocal8, &tLocal5, &tLocal6))
            {
                sub_0000000143C8A2C0(&tLocal6);
                Erase(pArg3, &tLocal5);
                bLocal1 = sub_000000014033EFC0(pArg3) > nullptr;
            }
            sub_0000000143C7C260(&tLocal6);
            FreeBuffer(tLocal5);
        }
        else if (nLocal4 != 2)
            LogWrite((char const*)"\"AccountStorage\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 702, (char const*)"Must pass in a fully resolved BattleTag into GetCharacterNameFromBattleTag.");
        else
            LogWrite((char const*)"\"AccountStorage\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientUsersService.cpp", 706, (char const*)"Ambiguous BattleTag!?!  This should be impossible.");
        sub_0000000143C7C240(&tLocal2);
    }
    return bLocal1;
}
