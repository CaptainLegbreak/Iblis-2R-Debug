// The code of 0x0000000140F81290 with other addresses and constants; the names are placeholders.
struct Object_143DFCD80;
struct Object_143DFCE40;
struct Object_143DFCE40
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};

extern char g_000000014887C390[];   // 0x000000014887C390
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143DFCD80(Object_143DFCD80*);   // 0x0000000143DFCD80

// 0x0000000143DFCE40
void* sub_0000000143DFCE40(Object_143DFCE40* pArg1)
{
    sub_0000000140F81210(pArg1, 14);
    pArg1->p00 = g_000000014887C390;
    sub_0000000143DFCD80((Object_143DFCD80*)(&pArg1->n30));
    return pArg1;
}
