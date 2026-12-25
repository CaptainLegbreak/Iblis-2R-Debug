// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4DF80;
struct Object_143D4DF80_1;
struct Object_143D4DF80_1
{
    char _unk0x00[0x130];
    unsigned char n08;                      // 0x130
};
struct Object_143D4DF80
{
    char _unk0x00[0x130];
    unsigned char n08;                      // 0x130
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143CB7780(void*);   // 0x0000000143CB7780
void* sub_0000000143D3AC50(void*);   // 0x0000000143D3AC50
void sub_0000000143D3B450(void*, void*);   // 0x0000000143D3B450
void* sub_0000000143D403E0(void*, void*);   // 0x0000000143D403E0

// 0x0000000143D4DF80
void sub_0000000143D4DF80(Object_143D4DF80* pArg1, Object_143D4DF80_1* pArg2)
{
    Object_143D4DF80* pLocal1 = pArg1;
    Object_143D4DF80_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_0000000143D3B450(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        void* pLocal3 = sub_0000000140335550((void*)304, pLocal2);
        void* pLocal4 = sub_0000000143D3AC50(pLocal1);
        sub_0000000143D403E0(pLocal3, pLocal4);
        pArg2->n08 = 1;
        sub_0000000143CB7780(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        void* pLocal5 = sub_0000000140335550((void*)304, pLocal1);
        void* pLocal6 = sub_0000000143D3AC50(pLocal2);
        sub_0000000143D403E0(pLocal5, pLocal6);
        pArg1->n08 = 1;
        sub_0000000143CB7780(pArg2);
    }
}
