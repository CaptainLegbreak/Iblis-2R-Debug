// The code of 0x0000000142D6AF00 with other addresses and constants; the names are placeholders.
struct Object_1431F3D50;
struct Object_1431F3D50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001431ED740(void*, void*);   // 0x00000001431ED740
void* sub_00000001431F3E80(void*);   // 0x00000001431F3E80

// 0x00000001431F3D50
void sub_00000001431F3D50(Object_1431F3D50* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x340, pArg2);
    void* pLocal2 = sub_00000001431F3E80(&pArg1->n08);
    sub_00000001431ED740(pLocal1, pLocal2);
}
