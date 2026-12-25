// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E24C00;
struct Object_143E24C00_1;
struct Object_143E24C00_2;
struct Object_143E24C00_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143E24C00_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_143E24C00
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_0000000140BC4480(void*, void*, void*);   // 0x0000000140BC4480

// 0x0000000143E24C00
unsigned char sub_0000000143E24C00(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    for (Object_143E24C00* pLocal2 = (Object_143E24C00*)sub_00000001403C2A10(pArg1); (void*)pLocal2 != (void*)sub_00000001403C2E20(pArg1); ++pLocal2)
    {
        void* pLocal3;
        if ((pLocal3 = sub_000000014033E540(pLocal2, (void*)"HTTP/", nullptr)) != (void*)-1)
        {
            Object_143E24C00_1* pLocal4 = (Object_143E24C00_1*)(&((Object_143E24C00_2*)sub_0000000140BC4480(pLocal2, (void*)" ", nullptr))->n01);
            long long nLocal5 = (long long)(&pLocal4->n03);
            if (pLocal4 != (Object_143E24C00_1*)-1 && nLocal5 != -1)
            {
                Buffer tLocal6;
                String_000000014005D040(pArg2, sub_000000014039A230(pLocal2, &tLocal6, pLocal4, (void*)(nLocal5 - (long long)pLocal4)));
                FreeBuffer(tLocal6);
                nLocal1 = 1;
            }
        }
    }
    return nLocal1;
}
