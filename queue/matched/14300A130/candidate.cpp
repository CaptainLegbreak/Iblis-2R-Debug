// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14300A130;
struct Object_14300A130
{
    void* _unk0x00[2];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
bool sub_00000001413841D0(void*);   // 0x00000001413841D0
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060

// 0x000000014300A130
float sub_000000014300A130(void* pArg1)
{
    float fLocal1 = -1.0f;
    void* pLocal2 = pArg1;
    Object_14300A130 tLocal3;
    sub_000000014149D060(pLocal2, &tLocal3);
    if (sub_00000001413841D0(&tLocal3))
    {
        fLocal1 = sub_000000014149C0E0(sub_00000001406E6670(&tLocal3));
    }
    sub_0000000141066AE0(&tLocal3);
    return fLocal1;
}
