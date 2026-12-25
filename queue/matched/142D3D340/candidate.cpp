// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3D340;
struct Object_142D3D340_1;
struct Object_142D3D340_2;
struct Object_142D3D340_3;
struct Object_142D3D340_3
{
    char _unk0x00[0x740];
    unsigned char n740;                     // 0x740
};
struct Object_142D3D340_2
{
    char _unk0x00[0x740];
    unsigned char n740;                     // 0x740
};
struct Object_142D3D340_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142D3D340
{
    void* _unk0x00[2];
};

extern char g_000000014AFCC008[];   // 0x000000014AFCC008
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
bool sub_00000001404B6740(void*);   // 0x00000001404B6740
void* sub_0000000142D066F0(void*, void*);   // 0x0000000142D066F0
bool sub_0000000142D16AE0(void*, void*);   // 0x0000000142D16AE0
void* sub_0000000142FD5880(void*);   // 0x0000000142FD5880
void sub_0000000142FD5980(void*, void*);   // 0x0000000142FD5980
// iblis: differs its result is read at the size this caller uses

// 0x0000000142D3D340
void sub_0000000142D3D340(Object_142D3D340_1* pArg1, void* pArg2)
{
    Object_142D3D340 tLocal1;
    sub_0000000142D066F0(&tLocal1, sub_000000014033DC20(&pArg1->n00));
    if (sub_00000001404B6740(&tLocal1))
    {
        sub_0000000142FD5980(pArg2, &((Object_142D3D340_2*)sub_00000001403888E0(&tLocal1))->n740);
        if (sub_0000000142D16AE0(&tLocal1, g_000000014AFCC008))
            sub_0000000142FD5880(&((Object_142D3D340_3*)sub_00000001403888E0(&tLocal1))->n740);
    }
    sub_0000000140386E50(&tLocal1);
}
