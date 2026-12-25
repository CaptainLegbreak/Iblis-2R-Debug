// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8FF0;
struct Object_1433C8FF0_1;
struct Object_1433C9DC0_Arg1;
struct Object_1433C9DC0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1433C8FF0_1
{
    char _unk0x00[0x10];
};
struct Object_1433C8FF0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_1433C8FF0_1* p08;                // 0x08
    int n10;                                // 0x10
};

void* sub_00000001433C9DC0(Object_1433C9DC0_Arg1, void*);   // 0x00000001433C9DC0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001433CA400(int, void*);   // 0x00000001433CA400

// 0x00000001433C8FF0
void* sub_00000001433C8FF0(Object_1433C8FF0* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        pArg2 = sub_00000001433C9DC0(*(Object_1433C9DC0_Arg1*)(&pArg1->p08[(unsigned long long)nLocal1]), pArg2);
    }
    pArg2 = sub_00000001433CA400(pArg1->n10, pArg2);
    return pArg2;
}
