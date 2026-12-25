// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D7EB40;
struct Object_140D7EB40_1;
struct Object_140D7EB40_2;
struct Object_140D7EB40_2
{
    char _unk0x00[0x3840];
    unsigned char n3840;                    // 0x3840
};
struct Object_140D7EB40_1
{
    void* _unk0x00[4];
};
struct Object_140D7EB40
{
    void* _unk0x00[4];
};

void* sub_0000000140D7F7C0(void*, void*, void*);   // 0x0000000140D7F7C0
void* sub_0000000140D7F890(void*, void*, void*, void*, void*);   // 0x0000000140D7F890
void* sub_0000000140D805E0(void*);   // 0x0000000140D805E0
void* sub_0000000140D806E0(void*);   // 0x0000000140D806E0
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140D7EB40
void* sub_0000000140D7EB40(Object_140D7EB40_2* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    Object_140D7EB40 tLocal1;
    Object_140D7EB40_1 tLocal2;
    tLocal2 = *(Object_140D7EB40_1*)sub_0000000140D7F890(&tLocal1, (void*)sub_0000000143701610(), &pArg1, &nArg3, &nArg4);
    Object_140D7EB40_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000140D806E0(&pArg1->n3840);
    void* pLocal5 = sub_0000000140D805E0(&pArg1->n3840);
    Object_140D7EB40_1 tLocal6;
    tLocal6 = tLocal3;
    return sub_0000000140D7F7C0(pLocal5, pLocal4, &tLocal6);
}
