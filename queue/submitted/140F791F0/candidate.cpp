// The code of 0x00000001431ED590 with other addresses and constants; the names are placeholders.
struct Object_140F791F0;
struct Object_140F791F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145D92DD8[];   // 0x0000000145D92DD8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140F7FA00(void*);   // 0x0000000140F7FA00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F791F0
void* sub_0000000140F791F0(Object_140F791F0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D92DD8;
    void* pLocal1 = sub_0000000140335550((void*)0x540, &pArg1->n10);
    sub_0000000140F7FA00(pLocal1);
    return pArg1;
}
