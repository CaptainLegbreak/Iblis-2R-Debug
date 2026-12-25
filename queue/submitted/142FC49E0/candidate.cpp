// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC49E0;
struct Vector_1401766B0;
struct Object_142FC49E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct Vector_1401766B0
{
    void* _unk0x00[2];
};

void* sub_0000000141062E70(void*, void*);   // 0x0000000141062E70
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
void* sub_00000001410685B0(void*, void*);   // 0x00000001410685B0
void sub_0000000142FC4A90(void*);   // 0x0000000142FC4A90
bool sub_0000000142FC84B0(void*, void*);   // 0x0000000142FC84B0
void* sub_0000000142FCDC40(void*, void*);   // 0x0000000142FCDC40

// 0x0000000142FC49E0
void* sub_0000000142FC49E0(Object_142FC49E0* pArg1, void* pArg2)
{
    if (sub_0000000142FC84B0(&pArg1->n08, pArg2))
    {
        sub_0000000142FC4A90(pArg1);
        Vector_1401766B0 tLocal1;
        sub_0000000141062E70(&tLocal1, nullptr);
        sub_00000001410685B0(&pArg1->n20, &tLocal1);
        Release_1401766B0(&tLocal1);
        return sub_0000000142FCDC40(&pArg1->n08, pArg2);
    }
}
