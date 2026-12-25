// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B6360;
struct Object_1414B6360_1;
struct Object_1414B6360_1
{
    void* _unk0x00[2];
};
struct Object_1414B6360
{
    void* _unk0x00[2];
};

bool sub_00000001414C4B20(void*, void*);   // 0x00000001414C4B20
bool sub_00000001414C5D90(void*);   // 0x00000001414C5D90
void* sub_00000001414C64C0(void*);   // 0x00000001414C64C0
void* sub_00000001414C6870(void*);   // 0x00000001414C6870
void sub_00000001414C9970(void*, void*);   // 0x00000001414C9970
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414D2650(void*, void*);   // 0x00000001414D2650
void* sub_00000001414D49E0(void*, void*);   // 0x00000001414D49E0

// 0x00000001414B6360
void sub_00000001414B6360(void** pArg1, void* pArg2)
{
    if (sub_00000001414C5D90(pArg1))
    {
        void* pLocal1 = *pArg1;
        Object_1414B6360 tLocal2;
        sub_00000001414D2650(pLocal1, &tLocal2);
        Object_1414B6360_1 tLocal3;
        sub_00000001414D49E0(pLocal1, &tLocal3);
        for (; sub_00000001414C4B20(&tLocal2, &tLocal3); sub_00000001414C6870(&tLocal2))
        {
            void* pLocal4 = sub_00000001414C64C0(&tLocal2);
            sub_00000001414C9970(&pArg2, pLocal4);
        }
    }
}
