// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E24A90;
struct Object_143E24A90_1;
struct Object_143E24A90_1
{
    char _unk0x00[0xD];
    unsigned char n0D;                      // 0x0D
};
struct Object_143E24A90
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014896B05C[];   // 0x000000014896B05C
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void sub_00000001403E58A0(void*);   // 0x00000001403E58A0
void* sub_00000001419E9B50(void*, unsigned char, void*);   // 0x00000001419E9B50
void* sub_0000000143E30C90(void*, void*, void*);   // 0x0000000143E30C90

// 0x0000000143E24A90
bool sub_0000000143E24A90(void* pArg1, void* pArg2)
{
    for (Object_143E24A90* pLocal1 = (Object_143E24A90*)sub_00000001403C2A10(pArg1); (void*)pLocal1 != (void*)sub_00000001403C2E20(pArg1); ++pLocal1)
    {
        Object_143E24A90_1* pLocal2 = (Object_143E24A90_1*)sub_000000014033E540(pLocal1, (void*)"Content-Type:", nullptr);
        if (pLocal2 == (Object_143E24A90_1*)-1)
            pLocal2 = (Object_143E24A90_1*)sub_000000014033E540(pLocal1, (void*)"content-type:", nullptr);
        if (pLocal2 != (Object_143E24A90_1*)-1)
        {
            long long nLocal3 = (long long)sub_0000000143E30C90(pLocal1, g_000000014896B05C, &pLocal2->n0D);
            long long nLocal4 = (long long)sub_00000001419E9B50(pLocal1, 59, nullptr);
            if (nLocal4 == -1)
                nLocal4 = (long long)sub_0000000140363840(pLocal1);
            if (nLocal3 != -1 && nLocal4 != -1)
            {
                Buffer tLocal5;
                String_000000014005D040(pArg2, sub_000000014039A230(pLocal1, &tLocal5, (void*)nLocal3, (void*)(nLocal4 - nLocal3)));
                FreeBuffer(tLocal5);
                sub_00000001403E58A0(pArg2);
                return true;
            }
        }
    }
    return false;
}
