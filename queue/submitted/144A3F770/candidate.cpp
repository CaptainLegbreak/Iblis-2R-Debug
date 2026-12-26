// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144A3F770;
struct Object_144A3F770_1;
struct Object_144A3F770
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_144A3F770_1
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
struct Left_144A3F770_1403BD140 { void* p; };
struct Right_144A3F770_1403BD140 { void* p; };
void* operator<<(Left_144A3F770_1403BD140&, Right_144A3F770_1403BD140&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000144A3E9B0(void*, int);   // 0x0000000144A3E9B0

// 0x0000000144A3F770
void* sub_0000000144A3F770(void* pArg1, Object_144A3F770* pArg2)
{
    Object_144A3F770_1 tLocal3;
    (*(Left_144A3F770_1403BD140*)(((void*)(sub_00000001403BD1A0(sub_00000001403BD1A0(pArg1, (void*)"ErrorInfo"), (void*)" code: ")))) << *(Right_144A3F770_1403BD140*)(sub_0000000144A3E9B0(&tLocal3, pArg2->n00)));
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (!sub_00000001403975D0(&pArg2->n08))
    {
        (*(Left_144A3F770_1403BD140*)(sub_00000001403BD1A0(pArg1, (void*)" message: ")) << *(Right_144A3F770_1403BD140*)(&pArg2->n08));
    }
    return pArg1;
}
