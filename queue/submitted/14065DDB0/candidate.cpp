// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14065DDB0;
struct Object_14065DDB0
{
    bool b00;                               // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140680600(unsigned char);   // 0x0000000140680600
void sub_0000000140868B80(void*, unsigned char);   // 0x0000000140868B80
bool sub_0000000140868E40(void*);   // 0x0000000140868E40
void sub_0000000140868E60(void*);   // 0x0000000140868E60
void sub_0000000140876060();   // 0x0000000140876060

// 0x000000014065DDB0
void sub_000000014065DDB0(Object_14065DDB0* pArg1)
{
    pArg1->b00 = !pArg1->b00;
    if (pArg1->b00 && !sub_0000000140868E40(&pArg1->n20))
    {
        unsigned char nLocal1 = sub_00000001403341C0()->n9CF;
        if (sub_0000000140680600(nLocal1))
        {
            void* pLocal2 = &pArg1->n20;
            sub_0000000140868B80(pLocal2, nLocal1);
        }
        else
            sub_0000000140868E60(&pArg1->n20);
    }
    if (!pArg1->b00)
        sub_0000000140876060();
}
