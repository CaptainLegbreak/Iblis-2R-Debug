// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141532420;
struct Object_14154FB50;
struct Object_14155B910;
struct Object_14155B910
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414DE170(void*);   // 0x00000001414DE170
bool sub_00000001414F4750(void*, void*);   // 0x00000001414F4750
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
void* sub_0000000141532420(Object_141532420*);   // 0x0000000141532420
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
bool sub_000000014155A350(void*, void*, void*);   // 0x000000014155A350
void sub_000000014155A490(void*);   // 0x000000014155A490
void sub_000000014155C400(void*, void*, void*);   // 0x000000014155C400

// 0x000000014155B910
void sub_000000014155B910(Object_14155B910* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141532420((Object_141532420*)sub_000000014149D1E0());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_000000014155C400(pLocal1, &pLocal3, pLocal2);
    if (sub_00000001414F4750(&pLocal3, nullptr))
    {
        sub_000000014155A490(sub_000000014152EB20(&pLocal3));
        Object_14154FB50* pLocal4 = (Object_14154FB50*)sub_000000014152EB20(&pLocal3);
        sub_000000014154FB50(pLocal4, 3);
        void* pLocal5 = sub_000000014152EB20(&pLocal3);
        void* pLocal6 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
        void* pLocal7 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        sub_000000014155A350(pLocal5, pLocal7, pLocal6);
    }
    sub_00000001414DE170(&pLocal3);
}
