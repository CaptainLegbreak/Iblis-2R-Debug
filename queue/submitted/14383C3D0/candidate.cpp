// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383C3D0;
struct Object_14383C3D0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405903F0(void*);   // 0x00000001405903F0
void sub_000000014383C270(void*, unsigned char);   // 0x000000014383C270
void sub_000000014383D340(void*);   // 0x000000014383D340

// the member at the object's start
struct First_14383C3D0
{
    char a00[1];                        // 0x00
};

// 0x000000014383C3D0
void* sub_000000014383C3D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    sub_000000014383D340(pArg3);
    sub_000000014383C270(((First_14383C3D0*)pArg1)->a00, ((Object_14383C3D0*)sub_00000001405903F0(pArg4))->n00);
    return pArg1;
}
