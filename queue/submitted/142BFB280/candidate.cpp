// The code of 0x00000001431A01D0 with other addresses and constants; the names are placeholders.
struct Object_142BFB280;
struct Object_142BFB280
{
    char _unk0x00[0x14];
    unsigned char n0C;                  // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BC57A0(void*);   // 0x0000000142BC57A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142BFB280
void sub_0000000142BFB280(Object_142BFB280* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142BFB280*)(&pArg1->n0C))
    {
        void* pLocal1 = sub_0000000140335550((void*)20, pArg1);
        sub_0000000142BC57A0(pLocal1);
    }
}
