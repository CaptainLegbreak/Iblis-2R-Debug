// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300F1C0;
struct Object_14300F1C0_1;
struct Object_14300F1C0_1
{
    void* _unk0x00[3];
};
struct Object_14300F1C0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void sub_000000014106FB20(void*, int, unsigned char);   // 0x000000014106FB20
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014300F1C0
void sub_000000014300F1C0(int nArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14300F1C0* pLocal2 = (Object_14300F1C0*)sub_000000014128E060(pLocal1, nArg3);
    if (pLocal2)
    {
        void* pLocal3 = &pLocal2->nC8;
        Object_14300F1C0_1 tLocal4;
        sub_00000001413ED410(pLocal3, &tLocal4);
        if (sub_00000001410495A0(&tLocal4, nullptr))
        {
            void* pLocal5 = sub_00000001406806C0(sub_000000014067B010(&tLocal4));
            int* pLocal6 = (int*)sub_0000000140689B60(pLocal5);
            for (int* pLocal7 = (int*)sub_000000014068AEE0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
            {
                int* pLocal8 = pLocal6;
                void** pLocal9 = (void**)sub_0000000140672C60(pLocal1, *pLocal8);
                if (pLocal9)
                {
                    void* pLocal10 = *pLocal9;
                    sub_000000014106FB20(pLocal10, nArg1, nArg2);
                }
            }
        }
        sub_0000000140679190(&tLocal4);
    }
}
