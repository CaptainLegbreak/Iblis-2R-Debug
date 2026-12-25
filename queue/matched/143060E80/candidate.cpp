// The code of 0x0000000142D6AF00 with other addresses and constants; the names are placeholders.
struct Object_143060E80;
struct Object_143060E80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x90
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014304A190(void*, void*);   // 0x000000014304A190
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143061520(void*);   // 0x0000000143061520

// 0x0000000143060E80
void sub_0000000143060E80(Object_143060E80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x90, pArg2);
    void* pLocal2 = sub_0000000143061520(&pArg1->n10);
    sub_000000014304A190(pLocal1, pLocal2);
}
