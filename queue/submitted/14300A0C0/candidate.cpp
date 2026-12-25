// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300A0C0;
struct Object_14300A0C0
{
    void* _unk0x00[2];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
int sub_00000001406E85C0(void*);   // 0x00000001406E85C0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
bool sub_00000001413841D0(void*);   // 0x00000001413841D0
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060

// 0x000000014300A0C0
int sub_000000014300A0C0(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_14300A0C0 tLocal3;
    sub_000000014149D060(pLocal2, &tLocal3);
    if (sub_00000001413841D0(&tLocal3))
        nLocal1 = sub_00000001406E85C0(sub_00000001406E6670(&tLocal3));
    sub_0000000141066AE0(&tLocal3);
    return nLocal1;
}
