// The code of 0x0000000143D5F9D0 with other addresses and constants; the names are placeholders.
struct Object_143CBD600;
struct Object_143CBD600
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143CBBC20(void*, void*);   // 0x0000000143CBBC20
void* sub_0000000143CBDD20(void*);   // 0x0000000143CBDD20
void* sub_0000000143CC2A80(void*);   // 0x0000000143CC2A80

// 0x0000000143CBD600
void sub_0000000143CBD600(Object_143CBD600* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x90, pArg2);
    void* pLocal2 = sub_0000000143CBDD20(sub_0000000143CC2A80(&pArg1->n08));
    sub_0000000143CBBC20(pLocal1, pLocal2);
}
