// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B5DD0;
struct Object_1414B5DD0_1;
struct Object_1414B5DD0_1
{
    void* _unk0x00[2];
};
struct Object_1414B5DD0
{
    void* _unk0x00[2];
};

void* sub_00000001413862B0(void*);   // 0x00000001413862B0
void* sub_00000001413879B0(void*);   // 0x00000001413879B0
void* sub_00000001413D5FA0(void*, void*);   // 0x00000001413D5FA0
bool sub_00000001414C4BC0(void*, void*);   // 0x00000001414C4BC0
bool sub_00000001414C5ED0(void*);   // 0x00000001414C5ED0
void sub_00000001414C6BC0(void*, void*);   // 0x00000001414C6BC0
void* sub_00000001414D4AA0(void*, void*);   // 0x00000001414D4AA0

// 0x00000001414B5DD0
void sub_00000001414B5DD0(void** pArg1, void* pArg2)
{
    if (sub_00000001414C5ED0(pArg1))
    {
        void* pLocal1 = *pArg1;
        Object_1414B5DD0 tLocal2;
        sub_00000001413D5FA0(pLocal1, &tLocal2);
        Object_1414B5DD0_1 tLocal3;
        sub_00000001414D4AA0(pLocal1, &tLocal3);
        for (; sub_00000001414C4BC0(&tLocal2, &tLocal3); sub_00000001413879B0(&tLocal2))
        {
            void* pLocal4 = sub_00000001413862B0(&tLocal2);
            sub_00000001414C6BC0(pArg2, pLocal4);
        }
    }
}
