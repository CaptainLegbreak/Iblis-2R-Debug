// The code of 0x00000001411B1FD0 with other addresses and constants; the names are placeholders.
struct Object_141119FE0;
struct Object_141119FE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410C3D10(void*, void*);   // 0x00000001410C3D10
void* sub_00000001410E2C10(void*);   // 0x00000001410E2C10
void* sub_0000000141119A10(void*);   // 0x0000000141119A10

// 0x0000000141119FE0
void sub_0000000141119FE0(Object_141119FE0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x238, pArg2);
    void* pLocal2 = sub_00000001410E2C10(sub_0000000141119A10(&pArg1->n08));
    sub_00000001410C3D10(pLocal1, pLocal2);
}
