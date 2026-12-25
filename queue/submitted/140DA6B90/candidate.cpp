// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA6B90;
struct Object_140DA6B90_1;
struct Object_140DA6B90_2;
struct Object_140DA6B90_2
{
    char _unk0x00[0x8];
};
struct Object_140DA6B90_1
{
    char _unk0x00[0x28];
};
struct Object_140DA6B90
{
    void* _unk0x00[3];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_0000000140B99F70(int);   // 0x0000000140B99F70
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000140C7C650(void*);   // 0x0000000140C7C650
void* sub_0000000140C846F0(void*, int);   // 0x0000000140C846F0
void sub_0000000140C84A10(void*);   // 0x0000000140C84A10
void* sub_0000000140C84B60(int);   // 0x0000000140C84B60
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000140DA74E0(void*, void*);   // 0x0000000140DA74E0
void* sub_0000000140DA8330(void*, void*, void*);   // 0x0000000140DA8330
void* sub_0000000140DA8520(void*, void*);   // 0x0000000140DA8520

// 0x0000000140DA6B90
void sub_0000000140DA6B90()
{
    Object_140DA6B90 tLocal1;
    sub_00000001409453E0(&tLocal1);
    Object_140DA6B90_1 tLocal2;
    Object_140DA6B90_2 tLocal3;
    sub_0000000140DA74E0(&tLocal2, *(void**)sub_0000000140DA8520(&tLocal3, &tLocal1));
    sub_0000000140C84A10(&tLocal2);
    sub_0000000140C8B890(&tLocal2);
    void* pLocal4 = sub_0000000140BC4450(&tLocal1);
    void* pLocal5 = sub_0000000140BC4160(&tLocal1);
    sub_0000000140DA8330(pLocal5, pLocal4, (void*)sub_0000000140C84B60);
    for (int* pLocal6 = (int*)sub_0000000140BC4160(&tLocal1); (void*)pLocal6 != (void*)sub_0000000140BC4450(&tLocal1); ++pLocal6)
    {
        int nLocal7 = *pLocal6;
        void* pLocal8 = sub_0000000140B99F70(nLocal7);
        if (pLocal8)
        {
            void* pLocal9 = sub_0000000140C846F0(pLocal8, nLocal7);
            if (pLocal9)
                sub_0000000140C7C650(pLocal9);
        }
    }
    sub_0000000140366F40(&tLocal1);
}
