// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6B060;
struct Object_140A6B060
{
    void* _unk0x00[3];
};

bool sub_0000000140336860();   // 0x0000000140336860
void* sub_000000014074B6F0(void*, void*);   // 0x000000014074B6F0
void* sub_000000014074B750(void*);   // 0x000000014074B750
void sub_000000014074B9E0(void*);   // 0x000000014074B9E0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ACE0(void*);   // 0x0000000140A6ACE0
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
void* sub_0000000140A6B120(void*);   // 0x0000000140A6B120
void sub_0000000140A800F0(void*, void*);   // 0x0000000140A800F0
void sub_0000000140A80220(void*, void*);   // 0x0000000140A80220

// 0x0000000140A6B060
void* sub_0000000140A6B060(void* pArg1, void* pArg2)
{
    Object_140A6B060 tLocal1;
    sub_000000014074B750(&tLocal1);
    if (sub_0000000140336860() && sub_0000000140A6AD30(pArg2))
    {
        sub_0000000140A80220(&tLocal1, sub_0000000140A6B120(pArg2));
        for (void* pLocal2 = sub_0000000140A6AB50(pArg2); pLocal2; pLocal2 = sub_0000000140A6AB70(pLocal2))
        {
            if (sub_0000000140A6ACE0(pLocal2))
                sub_0000000140A800F0(&tLocal1, &pLocal2);
        }
    }
    sub_000000014074B6F0(pArg1, &tLocal1);
    sub_000000014074B9E0(&tLocal1);
    return pArg1;
}
