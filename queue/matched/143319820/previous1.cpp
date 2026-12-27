// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143319820;
struct Object_143319820
{
    void* _unk0x00[8];
};

void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x0000000143319820
void* sub_0000000143319820(void* pArg1, void* pArg2)
{
    void* pLocal1 = Allocate(pArg1, 64, 8);
    *(Object_143319820*)pLocal1 = *(Object_143319820*)pArg2;
    return pLocal1;
}
