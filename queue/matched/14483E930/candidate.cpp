// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14483E930;
struct Object_14483E930_1;
struct Object_14483E930_1
{
    char _unk0x00[0x28];
};
struct Object_14483E930
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143C94130(void*);   // 0x0000000143C94130
void* sub_0000000143C96FD0(void*);   // 0x0000000143C96FD0
void sub_0000000143C9A150(void*);   // 0x0000000143C9A150
bool sub_0000000143C9A560(void*);   // 0x0000000143C9A560
void sub_0000000143C9C210(void*, int, void*);   // 0x0000000143C9C210
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
int sub_0000000144823360(void*, void*, void*);   // 0x0000000144823360
void* sub_0000000144843F90(void*, void*);   // 0x0000000144843F90
void* sub_000000014484F8D0(void*, void*, void*);   // 0x000000014484F8D0

// 0x000000014483E930
void sub_000000014483E930(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 != 0)
    {
        if (sub_0000000143C9A560(pArg4))
        {
            Buffer tLocal1;
            sub_0000000143C9C210(pArg4, nArg2, InlineString16(&tLocal1));
            FreeBuffer(tLocal1);
        }
        return;
    }
    void* pLocal2 = sub_0000000143C94130(sub_000000014480D3B0(pArg1));
    Object_14483E930 tLocal3;
    Object_14483E930* pLocal4 = &tLocal3;
    Object_14483E930_1 tLocal5;
    sub_0000000144843F90(&tLocal5, sub_000000014484F8D0(pLocal4, pArg1, sub_0000000143C96FD0(pArg4)));
    sub_0000000144823360(pLocal2, pArg3, &tLocal5);
    sub_0000000143C9A150(&tLocal5);
}
