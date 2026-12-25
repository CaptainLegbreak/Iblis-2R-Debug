// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14300A070;
struct Object_14300A070
{
    void* _unk0x00[2];
};

void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
bool sub_00000001430136A0(void*, void*);   // 0x00000001430136A0

// 0x000000014300A070
bool sub_000000014300A070(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_14300A070 tLocal3;
    unsigned char nLocal2 = (unsigned char)sub_00000001430136A0(sub_000000014149D060(pLocal1, &tLocal3), 0);
    sub_0000000141066AE0(&tLocal3);
    return *(bool*)&nLocal2;
}
