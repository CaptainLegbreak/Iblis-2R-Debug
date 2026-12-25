// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140923D30;
struct Object_140923D30_1;
struct Object_140923D30_1
{
    void* _unk0x00[3];
};
struct Object_140923D30
{
    void* _unk0x00[2];
};

extern char g_0000000149E90AD0[];   // 0x0000000149E90AD0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_0000000140941D50(void*);   // 0x0000000140941D50
void sub_0000000140947A70(void*);   // 0x0000000140947A70
void* sub_0000000140949650(void*, void*);   // 0x0000000140949650
void* sub_00000001409496B0(void*, void*);   // 0x00000001409496B0
void* sub_0000000140949B90(void*, void*);   // 0x0000000140949B90

// 0x0000000140923D30
void sub_0000000140923D30()
{
    Object_140923D30 tLocal1;
    void* pLocal2 = sub_0000000140941D50(&tLocal1);
    sub_0000000140949650(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(1)), pLocal2);
    sub_0000000140947A70(&tLocal1);
    void* pLocal3 = sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(1));
    sub_00000001409496B0(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(2)), pLocal3);
    Object_140923D30_1 tLocal4;
    void* pLocal5 = sub_0000000140941D50(&tLocal4);
    sub_0000000140949650(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(3)), pLocal5);
    sub_0000000140947A70(&tLocal4);
}
