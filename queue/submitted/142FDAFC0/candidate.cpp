// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDAFC0;
struct Object_142FDAFC0_1;
struct Object_142FDAFC0_2;
struct Object_142FDEBF0;
struct Object_142FDAFC0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142FDAFC0_1
{
    void* _unk0x00[2];
};
struct Object_142FDAFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

extern unsigned char g_000000014B024854;   // 0x000000014B024854
bool sub_00000001419F5090();   // 0x00000001419F5090
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141AF7910(void*, void*);   // 0x0000000141AF7910
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
float sub_0000000142FD9E90(void*);   // 0x0000000142FD9E90
void* sub_0000000142FDC430(void*, void*, void*);   // 0x0000000142FDC430
void* sub_0000000142FDDE00(void*, void*);   // 0x0000000142FDDE00
void* sub_0000000142FDE130(void*, void*);   // 0x0000000142FDE130
void sub_0000000142FDEBF0(Object_142FDEBF0*, void*);   // 0x0000000142FDEBF0

// 0x0000000142FDAFC0
void sub_0000000142FDAFC0(Object_142FDAFC0* pArg1, void* pArg2)
{
    do
    {
        void* pLocal1;
        if (!g_000000014B024854 && !(pLocal1 = &pArg1->n10, sub_0000000141AF7910(pLocal1, nullptr)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_instance.cpp", (void*)"PopcornInstance::OnDeath", 817, (void*)"m_instance != null", (void*)"m_instance != null", (void*)"m_instance != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B024854 = 1;
            }
        }
    } while (0);
    Object_142FDAFC0_1 tLocal2;
    void* pLocal3 = sub_0000000142FDC430(&tLocal2, pArg1, (void*)sub_0000000142FDAFC0);
    sub_0000000142FDE130(&((Object_142FDAFC0_2*)sub_0000000141AFAC90(&pArg1->n10))->n10, pLocal3);
    if (sub_00000001419F5090() && pArg1->n00)
    {
        pArg1->n19 = 0;
        sub_0000000142FDDE00(&pArg1->n10, nullptr);
        pArg1->n18 = 1;
        pArg1->n00 = 0;
        return;
    }
    sub_0000000142FD9E90(pArg1);
    if (pArg1->n28)
        return;
    pArg1->p20 = nullptr;
    Object_142FDEBF0* pLocal4 = (Object_142FDEBF0*)sub_0000000141AFAC90(&pArg1->n10);
    sub_0000000142FDEBF0(pLocal4, nullptr);
    sub_0000000142FDDE00(&pArg1->n10, nullptr);
}
