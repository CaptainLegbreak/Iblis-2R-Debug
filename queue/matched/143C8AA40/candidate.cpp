// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C8AA40;
struct Object_143C8AA40_1;
struct Object_143C8AA40_1
{
    char _unk0x00[0x208];
};
struct Object_143C8AA40
{
    unsigned char n00;                      // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
void* sub_0000000143C9A380(void*, void*);   // 0x0000000143C9A380
void* sub_0000000143CA03E0(void*);   // 0x0000000143CA03E0
void* sub_0000000143CA0570(void*);   // 0x0000000143CA0570
void* sub_0000000143D8B7F0(void*);   // 0x0000000143D8B7F0

// 0x0000000143C8AA40
bool sub_0000000143C8AA40(Object_143C8AA40* pArg1, Buffer* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000143D8B7F0(&pArg1->n00);
    if (pLocal2)
    {
        for (Object_143C8AA40_1* pLocal3 = (Object_143C8AA40_1*)sub_0000000143CA03E0(pLocal2); (void*)pLocal3 != (void*)sub_0000000143CA0570(pLocal2); ++pLocal3)
        {
            Object_143C8AA40_1* pLocal4 = pLocal3;
            void* pLocal5 = sub_000000014033DC20(pArg2);
            void* pLocal6 = sub_000000014033DC20(sub_0000000143C6A4C0(pLocal4));
            if (!sub_0000000143776CB0(pLocal6, pLocal5))
            {
                sub_0000000143C9A380(pArg3, pLocal4);
                bLocal1 = true;
                break;
            }
        }
    }
    bool bLocal7 = bLocal1;
    FreeBuffer(*pArg2);
    return bLocal7;
}
