// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct UNIT;
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_0000000149DC71B8[];   // 0x0000000149DC71B8
extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140405A10(void*, void*);   // 0x0000000140405A10
void* sub_00000001405391A0(void*, void*);   // 0x00000001405391A0
void sub_0000000140539610(void*);   // 0x0000000140539610
void* sub_00000001405396A0(void*, void*);   // 0x00000001405396A0
void* sub_0000000140539700(void*, void*);   // 0x0000000140539700
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220

// 0x00000001405372C0
void sub_00000001405372C0()
{
    if (g_0000000149DC7290)
    {
        Buffer tLocal1;
        void* pLocal2 = sub_000000014033DC20(sub_0000000140405A10(&tLocal1, g_0000000149DC7290));
        void* pLocal3;
        sub_00000001405396A0(g_0000000149DC71B8, sub_00000001405391A0(&pLocal3, &pLocal2));
        sub_0000000140539610(&pLocal3);
        FreeBuffer(tLocal1);
    }
    else
        sub_0000000140539700(g_0000000149DC71B8, nullptr);
    D2UIManagerStrc* pLocal4 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal4, 1);
}
