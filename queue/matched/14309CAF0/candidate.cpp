// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309CAF0;
struct sub_000000014033A950_Object;
struct Object_14309CAF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC70(void*);   // 0x000000014294EC70
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_00000001430A0A50(void*);   // 0x00000001430A0A50
void sub_00000001430A0AC0(void*);   // 0x00000001430A0AC0
void* sub_00000001430A37D0(void*);   // 0x00000001430A37D0
void* sub_00000001430A3830(void*);   // 0x00000001430A3830

// 0x000000014309CAF0
void sub_000000014309CAF0(Object_14309CAF0* pArg1)
{
    if (sub_0000000142959C00((char const*)"Pipelines", 32))
    {
        sub_000000014294E2D0((void*)"Render:");
        sub_00000001429968F0(0.0f);
        sub_000000014294E2D0((void*)"Cached: %zu / %zu", sub_00000001430A3830(&pArg1->n00), 0x1000);
        sub_0000000142996790(0.0f, -1.0f);
        if (sub_000000014294EC70((void*)"Clear##Render"))
        {
            void* pLocal1;
            sub_0000000140339D20(&pLocal1, &pArg1->nB0);
            sub_00000001430A0AC0(&pArg1->n00);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        }
        sub_00000001429969A0(0.0f);
        sub_000000014294E2D0((void*)"Compute:");
        sub_00000001429968F0(0.0f);
        sub_000000014294E2D0((void*)"Cached: %zu / %zu", sub_00000001430A37D0(&pArg1->n58), 32);
        sub_0000000142996790(0.0f, -1.0f);
        if (sub_000000014294EC70((void*)"Clear##Render"))
        {
            void* pLocal2;
            sub_0000000140339D20(&pLocal2, &pArg1->nB8);
            sub_00000001430A0A50(&pArg1->n58);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        }
        sub_00000001429969A0(0.0f);
    }
}
