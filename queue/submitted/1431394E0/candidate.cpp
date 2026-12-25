// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431394E0;
struct Object_1431394E0_1;
struct Object_1431394E0_2;
struct Object_1431394E0_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1431394E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_1431394E0
{
    void* _unk0x00[3];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
bool sub_0000000143094510(void*);   // 0x0000000143094510
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x00000001431394E0
void* sub_00000001431394E0(Object_1431394E0_1* pArg1, Object_1431394E0_2* pArg2)
{
    Object_1431394E0 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n10, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    if (sub_0000000143094510(&pArg1->n20))
    {
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n20);
        sub_00000001430E00A0(pLocal2, &pArg2->n348);
        return sub_0000000142CA1AA0(&pArg1->n20, nullptr);
    }
}
