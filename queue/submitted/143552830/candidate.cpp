// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143552830;
struct Object_14355F210;
struct Object_143552830
{
    void* _unk0x00[3];
};
struct Object_14355F210
{
    void sub_0000000143552880();   // 0x0000000143552880
};

void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143533070(void*, void*);   // 0x0000000143533070

// 0x0000000143552830
void sub_0000000143552830(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_143552830 tLocal2;
    ((Object_14355F210*)sub_0000000143531810(sub_0000000143533070(pLocal1, &tLocal2)))->sub_0000000143552880();
    sub_0000000143530FE0(&tLocal2);
}
