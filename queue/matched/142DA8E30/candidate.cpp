// The code of 0x0000000143ECF030 with other addresses and constants; the names are placeholders.
struct Object_142DA8E30;
struct Object_142DA8E30_1;
struct Object_142DA8E30
{
    char _unk0x00[0x7F0];
    int n7F0;                            // 0x7F0
};
struct Object_142DA8E30_1
{
    int n00;                            // 0x00
};

void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142DCFBF0(void*);   // 0x0000000142DCFBF0
int* sub_0000000140352C80(void*);   // 0x0000000140352C80

// 0x0000000142DA8E30
void* sub_0000000142DA8E30(Object_142DA8E30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000142DDC7B0(pLocal1, sub_0000000142DCFBF0(pArg2));
    pArg1->n7F0 = ((Object_142DA8E30_1*)sub_0000000140352C80(pArg3))->n00;
    return pArg1;
}
