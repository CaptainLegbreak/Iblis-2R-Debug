// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000143CA1600_Record;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510258];
    unsigned char n510258;                  // 0x510258
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014376F510(void*, void*, int);   // 0x000000014376F510
void* sub_0000000143C5F100(void*, void*);   // 0x0000000143C5F100
void* sub_0000000143C60080(void*);   // 0x0000000143C60080
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CB9CA0(void*, void*, void*);   // 0x0000000143CB9CA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C5D480
void* sub_0000000143C5D480()
{
    void* pLocal1 = sub_0000000143C60080((void*)1000);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    void* pLocal3 = &sub_0000000143CA1600()->n510258;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"ladder_rate_limit_ms", (unsigned long long)sub_0000000140335370(&nLocal5));
    bool bLocal6 = sub_0000000143CB9CA0(pLocal3, &tLocal4, &tLocal2);
    FreeBuffer(tLocal4);
    if (bLocal6)
    {
        void* pLocal7 = sub_000000014376F510(&tLocal2, nullptr, 10);
        long long nLocal8 = *(long long*)sub_0000000143C5F100(&pLocal7, (void*)"0u");
        if (nLocal8 > 0)
        {
            void* pLocal9 = sub_0000000143C60080((void*)nLocal8);
            pLocal1 = pLocal9;
        }
    }
    void* pLocal10 = pLocal1;
    FreeBuffer(tLocal2);
    return pLocal10;
}
