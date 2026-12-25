// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144B020A0;
struct Object_144B020A0_1;
struct Object_144B020A0_1
{
    char _unk0x00[0xD];
    unsigned char n0D;                      // 0x0D
};
struct Object_144B020A0
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001490A02A4[];   // 0x00000001490A02A4
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_00000001419E9B50(void*, unsigned char, void*);   // 0x00000001419E9B50
void* sub_0000000143E30C90(void*, void*, void*);   // 0x0000000143E30C90

// 0x0000000144B020A0
bool sub_0000000144B020A0(void* pArg1, void* pArg2)
{
    for (Object_144B020A0* pLocal1 = (Object_144B020A0*)sub_00000001403C2A10(pArg1); (void*)pLocal1 != (void*)sub_00000001403C2E20(pArg1); ++pLocal1)
    {
        Object_144B020A0_1* pLocal2 = (Object_144B020A0_1*)sub_000000014033E540(pLocal1, (void*)"Content-Type:", nullptr);
        if (pLocal2 != (Object_144B020A0_1*)-1)
        {
            long long nLocal3 = (long long)sub_0000000143E30C90(pLocal1, g_00000001490A02A4, &pLocal2->n0D);
            long long nLocal4 = (long long)sub_00000001419E9B50(pLocal1, 59, nullptr);
            if (nLocal3 != -1 && nLocal4 != -1)
            {
                Buffer tLocal5;
                String_000000014005D040(pArg2, sub_000000014039A230(pLocal1, &tLocal5, (void*)nLocal3, (void*)(nLocal4 - nLocal3)));
                FreeBuffer(tLocal5);
                return true;
            }
        }
    }
    return false;
}
