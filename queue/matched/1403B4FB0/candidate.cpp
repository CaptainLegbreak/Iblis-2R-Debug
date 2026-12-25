// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403B4FB0;
struct Object_1403B4FB0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403B4C80(void*, void*, void*, void*, unsigned char);   // 0x00000001403B4C80
void* sub_00000001403B5300(void*);   // 0x00000001403B5300

// 0x00000001403B4FB0
void sub_00000001403B4FB0(Object_1403B4FB0* pArg1, Object_1403B4FB0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Buffer tLocal3;
        sub_0000000140335390(&tLocal3, sub_00000001403B5300(&pArg1[nLocal2]));
        sub_00000001403B4C80(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001403B5300(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            FreeBuffer(tLocal3);
            break;
        }
        --nLocal2;
        FreeBuffer(tLocal3);
    }
}
