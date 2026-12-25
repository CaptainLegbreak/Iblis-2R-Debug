// The code of 0x000000014041EED0 with other addresses and constants; the names are placeholders.
struct Object_1403C1820;
struct Object_1403C1820
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_00000001403C17A0(void*, void*);   // 0x00000001403C17A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403C1820
void sub_00000001403C1820(void* pArg1, void* pArg2)
{
    while (pArg2)
    {
        sub_00000001403C1820(pArg1, ((Object_1403C1820*)pArg2)->p08);
        void* pLocal1 = ((Object_1403C1820*)pArg2)->p10;
        sub_00000001403C17A0(pArg1, pArg2);
        pArg2 = pLocal1;
    }
}
