// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_142AA4C90;
struct Object_142AA4C90_1;
struct Object_142AA4C90_2;
struct Object_142AA4C90_2
{
    char _unk0x00[0xC];
};
struct Object_142AA4C90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142AA4C90_2 t08;                 // 0x08
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_142AA4C90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10F];
    Object_142AA4C90_2 t110;                // 0x110
    int n11C;                               // 0x11C
    unsigned char n120;                     // 0x120
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001411AC250(void*, void*, void*, int, void*);   // 0x00000001411AC250
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_0000000142A84A60(void*, void*);   // 0x0000000142A84A60
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142AA4C90
bool sub_0000000142AA4C90(void** pArg1, int nArg2, Object_142AA4C90* pArg3, Object_142AA4C90_1* pArg4)
{
    if (!sub_00000001403975D0(&pArg3->n00))
    {
        void* pLocal1 = sub_00000001413AE240((Object_1413AE240*)Renderer::GetInstance());
        void* pLocal2 = sub_000000014033DC20(&pArg3->n00);
        void* pLocal3;
        sub_00000001412CFCB0(&pArg4->n00, sub_00000001411AC250(pLocal1, &pLocal3, pLocal2, 1, nullptr));
        sub_00000001410932A0(&pLocal3);
        pArg4->t08 = pArg3->t110;
        pArg4->n14 = pArg3->n11C;
        pArg4->n18 = pArg3->n120 ? 0 : 1;
        if (sub_00000001413AE720(sub_0000000141384770(&pArg4->n00)))
        {
            void* pLocal4 = *pArg1;
            sub_0000000142A84A60(pLocal4, &nArg2);
        }
        return true;
    }
    return false;
}
