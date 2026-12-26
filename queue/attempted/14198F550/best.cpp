// 0x000000014198F550  Source/Fog/Streamer.cpp

struct Object_1404763E0;
struct Object_1404763E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404763E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Buffer_14198F550
{
    int n00 = 0, n04 = 0, n08 = 0, n0C = 0, n10 = 0, n14 = 0, n18 = 0, n1C = 0;
    int n20 = 0, n24 = 0, n28 = 0, n2C = 0, n30 = 0, n34 = 0, n38 = 0, n3C = 0;
    int n40 = 0, n44 = 0, n48 = 0, n4C = 0, n50 = 0, n54 = 0, n58 = 0, n5C = 0;
    int n60 = 0, n64 = 0, n68 = 0, n6C = 0, n70 = 0, n74 = 0, n78 = 0, n7C = 0;
    int n80 = 0;
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_0000000141986EB0(void*, Buffer_14198F550, void*);   // 0x0000000141986EB0
// iblis: differs the parameter is passed by value here

// 0x000000014198F550
bool sub_000000014198F550(void* pArg1, unsigned char nArg2)
{
    void* pLocal6 = (void*)((char*)(*(void**)((char*)pArg1)) + 0x48);
    Object_1404763E0_1 tLocal4;
    Object_1404763E0_1* pLocal5 = &tLocal4;
    void* pLocal1 = sub_000000014052F3F0(pLocal5, (char*)pArg1 + 0x90);
    Buffer_14198F550 tLocal2 = *(Buffer_14198F550*)((char*)pArg1 + 8);
    Buffer_14198F550 tLocal3 = tLocal2;
    sub_0000000141986EB0(pLocal6, tLocal3, pLocal1);
    return true;
}
