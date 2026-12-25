// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14042C6E0;
struct Object_14042C6E0_1;
struct Object_14044F180;
struct sub_0000000149D3F4F0_Static;
struct Object_14042C6E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14042C6E0
{
    void* _unk0x00[6];
};
struct sub_0000000149D3F4F0_Static
{
    sub_0000000149D3F4F0_Static(void*, void*);   // 0x00000001404446B0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    ~sub_0000000149D3F4F0_Static();   // 0x00000001404462C0
    void* _unk0x00[20];
};

void sub_000000014042E270(void*);   // 0x000000014042E270
void* sub_0000000140433450(void*, unsigned char);   // 0x0000000140433450
void sub_000000014044F180(Object_14044F180*, void*);   // 0x000000014044F180

// 0x000000014042C6E0
void* sub_000000014042C6E0()
{
    static sub_0000000149D3F4F0_Static s_t149D3F4F0((void*)"Screen Resolution (Windowed)", (void*)sub_000000014042E270);
    Object_14042C6E0 tLocal1;
    Object_14042C6E0* pLocal2 = &tLocal1;
    Object_14042C6E0_1 tLocal3 = {};
    sub_000000014044F180((Object_14044F180*)(&s_t149D3F4F0), sub_0000000140433450(pLocal2, tLocal3.n00));
    return &s_t149D3F4F0;
}
