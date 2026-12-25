// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141532420;
struct Object_14155BB80;
struct Object_14155BB80
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414DE170(void*);   // 0x00000001414DE170
bool sub_00000001414F4750(void*, void*);   // 0x00000001414F4750
void* sub_000000014152EB20(void*);   // 0x000000014152EB20
void* sub_0000000141532420(Object_141532420*);   // 0x0000000141532420
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
bool sub_000000014155A350(void*, void*, void*);   // 0x000000014155A350
void sub_000000014155C400(void*, void*, void*);   // 0x000000014155C400

// 0x000000014155BB80
void sub_000000014155BB80(Object_14155BB80* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000141532420((Object_141532420*)sub_000000014149D1E0());
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal3;
    sub_000000014155C400(pLocal1, &pLocal3, pLocal2);
    if (sub_00000001414F4750(&pLocal3, nullptr))
    {
        if (nArg3 == 3)
        {
            unsigned char nLocal4 = 2;
            unsigned char nLocal5 = 3;
            void* pLocal6 = sub_000000014152EB20(&pLocal3);
            if (sub_00000001411194F0(pLocal6, 2, 3))
            {
                void* pLocal7 = sub_000000014152EB20(&pLocal3);
                void* pLocal8 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
                void* pLocal9 = sub_000000014049AB90(sub_000000014049A420(pArg2));
                sub_000000014155A350(pLocal7, pLocal9, pLocal8);
            }
        }
        else
            sub_000000014154FB30(sub_000000014152EB20(&pLocal3));
    }
    sub_00000001414DE170(&pLocal3);
}
