// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119BE0;
struct Object_142A4B7F0;
struct Object_142A4B7F0_1;
struct Object_142A4B7F0_2;
struct Object_142A4B7F0_3;
struct Object_142A4B7F0_4;
struct Object_142A4B7F0_3
{
    char _unk0x00[0x20];
};
struct Object_142A4B7F0_4
{
    Object_142A4B7F0_3 t00;                 // 0x00
    Object_142A4B7F0_3 t20;                 // 0x20
};
struct Object_142A4B7F0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_142A4B7F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142A4B7F0
{
    void* _unk0x00[2];
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000140F4C530(void*);   // 0x0000000140F4C530
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
int sub_000000014199C060();   // 0x000000014199C060
void* sub_000000014199DD70(int);   // 0x000000014199DD70
void* sub_0000000142A60E30(void*, int, void*, void*);   // 0x0000000142A60E30
void* sub_0000000142A85B40(void*, int);   // 0x0000000142A85B40
void sub_0000000142A92870(void*, int);   // 0x0000000142A92870
void* sub_0000000142A95F70(void*, int);   // 0x0000000142A95F70
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void sub_0000000142FF5850(void*, void*, void*);   // 0x0000000142FF5850
bool sub_000000014402E2D0(void*);   // 0x000000014402E2D0

// 0x0000000142A4B7F0
void sub_0000000142A4B7F0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_142A4B7F0 tLocal1;
    Object_142A4B7F0* pLocal2 = &tLocal1;
    Object_142A4B7F0_1* pLocal3 = (Object_142A4B7F0_1*)sub_0000000142A60E30(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    Object_142A4B7F0_2* pLocal4 = (Object_142A4B7F0_2*)sub_0000000142A95F70(pArg1, nArg2);
    if (pLocal4)
    {
        void* pLocal5;
        if (pLocal4->n00 & (pLocal5 = sub_000000014199DD70(sub_000000014199C060()), sub_0000000140F4C530(pLocal5)))
            sub_0000000140F67B60(&pLocal3->n00, &pLocal4->n08);
        sub_0000000142A92870(pArg1, nArg2);
    }
    void* pLocal6 = sub_0000000141119BE0((Object_141119BE0*)Renderer::GetInstance());
    Object_142A4B7F0_3 tLocal7;
    sub_0000000142FF5850(pLocal6, &tLocal7, &pLocal3->n00);
    if (sub_000000014402E2D0(&tLocal7))
    {
        Object_142A4B7F0_4* pLocal8 = (Object_142A4B7F0_4*)sub_0000000142A85B40(pArg1, nArg2);
        pLocal8->t20 = tLocal7;
        pLocal8->t00 = tLocal7;
    }
    sub_0000000141035170(pArg4);
}
