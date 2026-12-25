// The code of 0x00000001408D95F0 with other addresses and constants; the names are placeholders.
struct Object_1403FF4D0;
struct Object_1403FF4D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001403F7600(void*, void*);   // 0x00000001403F7600
void* sub_00000001403FF980(void*);   // 0x00000001403FF980

// 0x00000001403FF4D0
void sub_00000001403FF4D0(Object_1403FF4D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)48, pArg2);
    void* pLocal2 = sub_00000001403FF980(&pArg1->n08);
    sub_00000001403F7600(pLocal1, pLocal2);
}
