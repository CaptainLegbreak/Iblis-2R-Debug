// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419900C0;
struct Object_1419900C0_1;
struct Object_1419900C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1419900C0_1
{
    Object_1419900C0* p00;              // 0x00
};

void* sub_00000001404286B0(void*);   // 0x00000001404286B0
void* sub_000000014049A0C0(void*);   // 0x000000014049A0C0
void* sub_000000014049A0F0(void*);   // 0x000000014049A0F0

// 0x00000001419900C0
void sub_00000001419900C0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1419900C0_1* pLocal1 = (Object_1419900C0_1*)sub_00000001404286B0(pArg1);
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_000000014049A0F0(&nArg3);
    void* pLocal4 = sub_000000014049A0C0(pArg2);
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pLocal4, pLocal3);
}
