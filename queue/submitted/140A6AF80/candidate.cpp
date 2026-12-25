// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6AF80;
struct Object_140A6AF80
{
    void* _unk0x00[4];
};

bool sub_0000000140336860();   // 0x0000000140336860
void* sub_000000014074B6F0(void*, void*);   // 0x000000014074B6F0
void* sub_000000014074B750(void*);   // 0x000000014074B750
void sub_000000014074B9E0(void*);   // 0x000000014074B9E0
void* sub_000000014074C6D0(void*);   // 0x000000014074C6D0
int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6AC90(void*);   // 0x0000000140A6AC90
void sub_0000000140A800F0(void*, void*);   // 0x0000000140A800F0
void sub_0000000140A80220(void*, void*);   // 0x0000000140A80220

// 0x0000000140A6AF80
void* sub_0000000140A6AF80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140A6AF80 tLocal1;
    sub_000000014074B750(&tLocal1);
    if (sub_0000000140336860())
    {
        sub_0000000140A80220(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140A6AAC0(pArg3));
        for (void* pLocal2 = sub_0000000140A6AB50(pArg2); pLocal2 && (unsigned long long)sub_000000014074C6D0(&tLocal1) < (unsigned long long)(unsigned int)sub_0000000140A6AAC0(pArg3); pLocal2 = sub_0000000140A6AB70(pLocal2))
        {
            if (sub_0000000140A6AC90(pLocal2))
                sub_0000000140A800F0(&tLocal1, &pLocal2);
        }
    }
    sub_000000014074B6F0(pArg1, &tLocal1);
    sub_000000014074B9E0(&tLocal1);
    return pArg1;
}
