// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142FD9C60(void*, unsigned char);   // 0x0000000142FD9C60

// 0x0000000141153FB0
void sub_0000000141153FB0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    void* pLocal2 = sub_00000001406806C0(sub_000000014067B010(pArg1));
    int* pLocal3 = (int*)sub_0000000140689B60(pLocal2);
    for (int* pLocal4 = (int*)sub_000000014068AEE0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        int nLocal5 = *pLocal3;
        void** pLocal6 = (void**)sub_000000014105E880(pLocal1, nLocal5);
        if (pLocal6 && *pLocal6)
        {
            void* pLocal7 = *pLocal6;
            sub_0000000142FD9C60(pLocal7, nArg2);
        }
    }
    sub_0000000140679190(pArg1);
}
