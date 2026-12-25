// The code of 0x000000014052EC90 with other addresses and constants; the names are placeholders.
struct Obj_1400BDC50;
struct Object_14052ECD0;
struct Object_14052ECD0
{
    unsigned char n00;                      // 0x00
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
Obj_1400BDC50* sub_000000014052F5A0(Obj_1400BDC50*);   // 0x0000000140530200
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014052ECD0
void* sub_000000014052ECD0(Object_14052ECD0* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 12, 12, (void(*)(void*))sub_000000014052F5A0);
    return pArg1;
}
