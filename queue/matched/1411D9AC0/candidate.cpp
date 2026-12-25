// The code of 0x00000001414FC8F0 with other addresses and constants; the names are placeholders.
struct Object_1411D9AC0;
struct Object_1411D9AC0
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410E1FA0(void*);   // 0x00000001410E1FA0
void sub_0000000142FDF840(void*, void*);   // 0x0000000142FDF840
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001411D9AC0
void sub_00000001411D9AC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x1A8, pArg1);
    void* pLocal2 = ((Object_1411D9AC0*)sub_00000001410E1FA0(pArg2))->p00;
    sub_0000000142FDF840(pLocal1, pLocal2);
}
