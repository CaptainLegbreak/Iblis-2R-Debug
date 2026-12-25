// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419EB270;
struct Object_1419EB270
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_00000001419EEB00(void*, void*);   // 0x00000001419EEB00
void* sub_00000001419EEE30(void*);   // 0x00000001419EEE30
void sub_00000001419EEED0(void*);   // 0x00000001419EEED0
void sub_00000001419F2650(void*, void*);   // 0x00000001419F2650
void sub_00000001419F2950(void*, void*);   // 0x00000001419F2950

// 0x00000001419EB270
void sub_00000001419EB270(void* pArg1)
{
    void* pLocal1 = pArg1;
    void* pLocal2;
    sub_00000001419F2650(pLocal1, &pLocal2);
    void* pLocal3;
    sub_00000001419F2950(pLocal1, &pLocal3);
    for (; sub_00000001419EEB00(&pLocal2, &pLocal3); sub_00000001419EEED0(&pLocal2))
    {
        Object_1419EB270* pLocal4 = (Object_1419EB270*)sub_00000001419EEE30(&pLocal2);
        sub_000000014038C0B0(&pLocal4->n08);
    }
}
