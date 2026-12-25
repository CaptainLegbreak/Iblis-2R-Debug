// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142A103B0;
struct Object_142A10110;
struct Object_142A10110_1;
struct Object_142A10110
{
    char _unk0x00[0x8C8];
    void* p8C8;                         // 0x8C8
    void* p8D0;                         // 0x8D0
    char _unk0x8D8[0xE];
    unsigned char n8E6;                 // 0x8E6
    char _unk0x8E7[0x1];
    unsigned char n8E8;                 // 0x8E8
};
struct Object_142A10110_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};

struct Static_142A13B40
{
    Static_142A13B40();   // 0x0000000142A13B40
    void* _unk0x00[1];
};
extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void sub_000000014298EAF0(ImGuiContext*);   // 0x000000014298EAF0
void* sub_000000014298EB50();   // 0x000000014298EB50
void sub_000000014298EB60(void*);   // 0x000000014298EB60
void* sub_000000014298EB80();   // 0x000000014298EB80
int sub_000000014298EC20();   // 0x000000014298EC20
double sub_0000000142999EA0();   // 0x0000000142999EA0
bool sub_0000000142A0FDF0();   // 0x0000000142A0FDF0
bool sub_0000000142A107C0();   // 0x0000000142A107C0
void* sub_0000000142A115F0(void*, void*, void*);   // 0x0000000142A115F0
void* sub_0000000142A12510(void*, void*);   // 0x0000000142A12510
void* sub_0000000142A13800(void*);   // 0x0000000142A13800
void* sub_0000000142A13B40(void*);   // 0x0000000142A13B40

// 0x0000000142A10110
bool sub_0000000142A10110()
{
    Object_142A10110* pLocal1 = (Object_142A10110*)g_000000014AFBF2A8;
    if (sub_0000000142A0FDF0())
    {
        double fLocal2 = sub_0000000142999EA0();
        pLocal1->p8D0 = sub_000000014298EB50();
        sub_000000014298EB60(pLocal1->p8C8);
        if (sub_0000000142A107C0())
        {
            float fLocal3 = (float)(fLocal2 - sub_0000000142999EA0());
            if (!pLocal1->n8E8)
            {
                static Static_142A13B40 s_t14AFBF2B8;
                long long nLocal4;
                sub_0000000142A13B40(&nLocal4);
                void* pLocal6;
                void* pLocal5;
                sub_0000000142A12510(&pLocal5, sub_0000000142A115F0(&pLocal6, &nLocal4, &s_t14AFBF2B8));
                *(long long*)&s_t14AFBF2B8 = nLocal4;
                fLocal3 = (float)(long long)sub_0000000142A13800(&pLocal5) / 1e+09f;
            }
            ((Object_142A10110_1*)sub_000000014298EB80())->f10 = fLocal3 > 0.0f ? fLocal3 : 0.00100000005f;
            sub_000000014298EB60(pLocal1->p8C8);
            sub_000000014298EC20();
            return true;
        }
        sub_000000014298EB60(pLocal1->p8D0);
    }
    else
    {
        if (!pLocal1->n8E6 && pLocal1->p8C8)
        {
            sub_000000014298EAF0((ImGuiContext*)pLocal1->p8C8);
            pLocal1->p8C8 = 0;
        }
    }
    return false;
}
