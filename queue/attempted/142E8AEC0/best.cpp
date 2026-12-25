// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E814A0;
struct Object_142F66B40;
struct Object_142F66BE0;
struct Object_142E8AEC0;
struct Object_142E8AEC0_1;
struct Object_142E8AEC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_142E8AEC0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000142E814A0(Object_142E814A0*);   // 0x0000000142E814A0
void sub_0000000142E8B080(void*, void*, void*, int, void*);   // 0x0000000142E8B080
void sub_0000000142EA3720(void*, void*);   // 0x0000000142EA3720
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_0000000142F66BE0(Object_142F66BE0*);   // 0x0000000142F66BE0

// 0x0000000142E8AEC0
void sub_0000000142E8AEC0(Object_142E8AEC0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_0000000142E8B080(pArg1, sub_0000000142F66B40((Object_142F66B40*)pArg2), &pArg1->n00, nArg3, pArg4);
    if (sub_0000000142E814A0((Object_142E814A0*)pArg2))
    {
        sub_0000000142E8B080(pArg1, sub_0000000142F66BE0((Object_142F66BE0*)pArg2), &((Object_142E8AEC0_1*)(&pArg1->n18))->n00, nArg3, pArg4);
        return;
    }
    sub_0000000142EA3720(&pArg1->n18, &pArg1->n00);
}
