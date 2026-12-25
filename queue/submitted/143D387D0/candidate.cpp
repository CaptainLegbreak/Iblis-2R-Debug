// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D387D0;
struct Object_143D387D0_1;
struct Object_143D3E180;
struct Object_143D3E180_1;
struct Object_143D387D0_1
{
    char _unk0x00[0x138];
};
struct Object_143D387D0
{
    char _unk0x00[0x138];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D38990(void*);   // 0x0000000143D38990
void* sub_0000000143D3ADE0(void*);   // 0x0000000143D3ADE0
void* sub_0000000143D3E180(Object_143D3E180*, Object_143D3E180_1*);   // 0x0000000143D3E180
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D387D0
void* sub_0000000143D387D0(Object_143D387D0_1* pArg1, Object_143D387D0_1* pArg2, Object_143D387D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)312, sub_0000000143D38990(pArg3));
        void* pLocal2 = sub_0000000143D3ADE0(pArg1);
        sub_0000000143D3E180((Object_143D3E180*)pLocal1, (Object_143D3E180_1*)pLocal2);
    }
    return pArg3;
}
