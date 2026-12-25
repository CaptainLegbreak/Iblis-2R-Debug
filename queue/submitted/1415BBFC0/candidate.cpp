// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14055F7C0;
struct Object_1415BBFC0;
struct Object_1415BBFC0
{
    char _unk0x00[0x60];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600

// 0x00000001415BBFC0
void* sub_00000001415BBFC0(Object_14055F7C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014055F7C0(pArg1);
    Object_1415BBFC0 tLocal2;
    sub_00000001405715E0(&tLocal2);
    sub_0000000143C63600(pLocal1, &tLocal2);
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"[", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001403C2910(&tLocal3, &tLocal2);
    sub_000000014033D8E0(&tLocal3, (void*)"]");
    sub_0000000140335390(pArg2, &tLocal3);
    FreeBuffer(tLocal3);
    sub_0000000140572060(&tLocal2);
    return pArg2;
}
