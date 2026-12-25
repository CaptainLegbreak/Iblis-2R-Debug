// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14042C950;
struct Object_14042C950_1;
struct Object_14042C950_2;
struct Object_14042C950_3;
struct Object_14044F180;
struct sub_0000000149D3FA30_Static;
struct Object_14042C950_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14042C950_2
{
    void* _unk0x00[6];
};
struct Object_14042C950_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14042C950
{
    void* _unk0x00[5];
};
struct sub_0000000149D3FA30_Static
{
    sub_0000000149D3FA30_Static(void*, void*);   // 0x0000000140434F80
    ~sub_0000000149D3FA30_Static();   // 0x00000001404462C0
    void* _unk0x00[25];
};

void sub_00000001403486C0(int);   // 0x00000001403486C0
void* sub_0000000140433B50(void*, unsigned char);   // 0x0000000140433B50
void* sub_0000000140434B50(void*, unsigned char);   // 0x0000000140434B50
void sub_000000014044F180(Object_14044F180*, void*);   // 0x000000014044F180
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A47D60(void*, void*);   // 0x0000000142A47D60

// 0x000000014042C950
void* sub_000000014042C950()
{
    static sub_0000000149D3FA30_Static s_t149D3FA30((void*)"Game Resolution", (void*)sub_00000001403486C0);
    Object_14042C950 tLocal1;
    Object_14042C950* pLocal2 = &tLocal1;
    Object_14042C950_1 tLocal3 = {};
    sub_000000014044F180((Object_14044F180*)(&s_t149D3FA30), sub_0000000140434B50(pLocal2, tLocal3.n00));
    sub_0000000142A47C40(&s_t149D3FA30, 1);
    Object_14042C950_2 tLocal4;
    Object_14042C950_2* pLocal5 = &tLocal4;
    Object_14042C950_3 tLocal6 = {};
    sub_0000000142A47D60(&s_t149D3FA30, sub_0000000140433B50(pLocal5, tLocal6.n00));
    return &s_t149D3FA30;
}
