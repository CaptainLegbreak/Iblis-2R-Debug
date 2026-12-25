// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C0B0;
struct Object_1415B16D0;
struct Object_144005EA0;
struct Object_144004180;
struct Object_144004180
{
    char _unk0x00[0x19A];
    unsigned char n19A;                 // 0x19A
    unsigned char n19B;                 // 0x19B
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0x3];
    unsigned char n1A0;                 // 0x1A0
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void* sub_00000001416332A0(void*, void*);   // 0x00000001416332A0
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
bool sub_0000000144005EA0(Object_144005EA0*);   // 0x0000000144005EA0

// 0x0000000144004180
void sub_0000000144004180(Object_144004180* pArg1)
{
    void* pLocal1 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"InputContainer");
    sub_0000000143C694B0(&pArg1->n1A0, sub_00000001408F4AF0(sub_00000001416332A0(pLocal1, (void*)"InputText")));
    void* pLocal2 = sub_0000000140FC06B0(pLocal1, (void*)"LadderToggle");
    if (pLocal2)
    {
        pArg1->n19A = sub_000000014074C0B0((Object_14074C0B0*)pLocal2) && g_000000014A890FD4 == 1 ? 1 : 0;
    }
    void* pLocal3 = sub_0000000140FC06B0(pLocal1, (void*)"HardcoreCheckbox");
    if (pLocal3)
    {
        pArg1->n19B = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pLocal3);
    }
    void* pLocal4 = sub_0000000140FC06B0(pLocal1, (void*)"ExpansionCheckbox");
    if (pLocal4)
    {
        pArg1->n19C = sub_000000014074C0B0((Object_14074C0B0*)pLocal4) ? (unsigned char)2 : (unsigned char)1;
        return;
    }
    pArg1->n19C = (unsigned char)sub_0000000144005EA0((Object_144005EA0*)pArg1);
}
