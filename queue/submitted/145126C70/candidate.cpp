// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145126C70;
struct Object_145126C70
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000145128500();   // 0x0000000145128500
void* sub_0000000145128580();   // 0x0000000145128580
bool sub_000000014512A1C0(void*, void*);   // 0x000000014512A1C0
void* sub_000000014512B8B0(void*, void*, void*);   // 0x000000014512B8B0
void* sub_000000014512D970(void*);   // 0x000000014512D970
void* sub_000000014512DB10(void*);   // 0x000000014512DB10
void* sub_000000014512F950(void*);   // 0x000000014512F950
void* sub_000000014512F980(void*);   // 0x000000014512F980
void* sub_0000000145130680(void*, void*);   // 0x0000000145130680
void sub_0000000145130BE0(void*);   // 0x0000000145130BE0
void* sub_0000000145130DF0(void*, void*);   // 0x0000000145130DF0
void* sub_00000001451317A0(void*, void*);   // 0x00000001451317A0

// 0x0000000145126C70
void sub_0000000145126C70(void* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, sub_0000000145128500());
    void* pLocal2 = sub_0000000145128580();
    if (*(void**)sub_000000014512F950(pLocal2) != pArg1)
    {
        void* pLocal3;
        sub_0000000145130DF0(pLocal2, &pLocal3);
        void* pLocal4;
        while (sub_000000014512A1C0(&pLocal3, sub_00000001451317A0(pLocal2, &pLocal4)))
        {
            if (*(void**)sub_000000014512D970(&pLocal3) == pArg1)
            {
                Object_145126C70 tLocal5;
                sub_0000000145130680(pLocal2, sub_000000014512F980(sub_000000014512B8B0(&tLocal5, pLocal3, (void*)1)));
                break;
            }
            sub_000000014512DB10(&pLocal3);
        }
    }
    else
        sub_0000000145130BE0(pLocal2);
    sub_0000000141066960(&pLocal1);
}
