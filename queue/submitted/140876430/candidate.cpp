// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140876430;
struct Object_140876430_1;
struct Object_140876430_2;
struct Object_140876430_2
{
    void* _unk0x00[3];
};
struct Object_140876430_1
{
    void* _unk0x00[3];
};
struct Object_140876430
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_00000001408763A0(void*);   // 0x00000001408763A0
bool sub_0000000140876B30(void*, void*);   // 0x0000000140876B30
bool sub_0000000140878090(void*, void*);   // 0x0000000140878090
void* sub_0000000140878280(void*);   // 0x0000000140878280
void* sub_00000001408782A0(void*);   // 0x00000001408782A0
void* sub_00000001408782C0(void*);   // 0x00000001408782C0
void* sub_00000001408793B0(void*, void*);   // 0x00000001408793B0
void* sub_0000000140879750(void*, void*);   // 0x0000000140879750
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0

// 0x0000000140876430
void sub_0000000140876430(Object_140876430* pArg1)
{
    sub_00000001408763A0(pArg1);
    if (sub_0000000140876B30(&pArg1->n30, nullptr))
    {
        sub_00000001429968F0(0.0f);
        void* pLocal1 = sub_0000000140878280(&pArg1->n30);
        Object_140876430_1 tLocal2;
        sub_00000001408793B0(pLocal1, &tLocal2);
        Object_140876430_2 tLocal3;
        sub_0000000140879750(pLocal1, &tLocal3);
        for (; sub_0000000140878090(&tLocal2, &tLocal3); sub_00000001408782C0(&tLocal2))
        {
            void* pLocal4 = sub_00000001408782A0(&tLocal2);
            sub_0000000140876430((Object_140876430*)pLocal4);
        }
        sub_00000001429969A0(0.0f);
    }
}
