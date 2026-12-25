// The code of 0x00000001431874E0 with other addresses and constants; the names are placeholders.
struct Object_143051460;
struct Object_143051460
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014304BA80(void*, void*);   // 0x000000014304BA80
void* sub_00000001430545B0(void*);   // 0x00000001430545B0
void* sub_0000000143061520(void*);   // 0x0000000143061520

// 0x0000000143051460
void sub_0000000143051460(Object_143051460* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x90, pArg2);
    void* pLocal2 = sub_00000001430545B0(sub_0000000143061520(&pArg1->n10));
    sub_000000014304BA80(pLocal1, pLocal2);
}
