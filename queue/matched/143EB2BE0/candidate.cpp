// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F41C0;
struct Object_143EB2290;
struct Object_143EB2290_3;
struct Object_143EB2BE0;
struct Object_143EB2BE0_1;
struct Object_143EB2BE0_2;
struct Object_143EB2BE0_3;
struct Object_143EB2BE0_4;
struct Object_143EB2BE0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_143EB2BE0_1
{
    void* _unk0x00[5];
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[4];
};
struct Object_143EB2BE0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
};
struct Object_143EB2BE0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_143EB2BE0_4
{
    void* p00;                          // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
void* sub_00000001419F41C0(Object_1419F41C0*);   // 0x00000001419F41C0
int CodecDccNextCell(void*, void*);   // 0x0000000143EB1E60
int CodecDccFirstCell(Object_143EB2290*, Object_143EB2290_3*);   // 0x0000000143EB2290

// 0x0000000143EB2BE0
void CodecDccDecodeCells(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, Object_143EB2BE0* pArg8, Object_143EB2BE0_4* pArg9)
{
    Object_143EB2BE0_3* pLocal1 = (Object_143EB2BE0_3*)pArg8->p00;
    void* pLocal2 = sub_00000001419F41C0((Object_1419F41C0*)pArg7);
    Object_143EB2BE0_1 tLocal3;
    if (CodecDccFirstCell((Object_143EB2290*)pArg1, (Object_143EB2290_3*)(&tLocal3)))
    {
        do
        {
            int aLocal4[1];
            *(int*)((char*)&aLocal4 + 0) = 15;
            void* pLocal5 = ((Object_143EB2BE0_2*)pArg2)[tLocal3.n28].p00;
            if (pLocal5)
            {
                if (pArg3 && BITMANIP_Read(pArg3, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 533))
                {
                    continue;
                }
                *(int*)((char*)&aLocal4 + 0) = BITMANIP_Read(pArg4, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 540);
            }
            int nLocal6 = 0;
            if (*(int*)((char*)&aLocal4 + 0) && pArg5)
            {
                nLocal6 = BITMANIP_Read(pArg5, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 546);
            }
            *(int*)((char*)&aLocal4 + 0) |= 0xFFFFFFF0;
            int nLocal7 = 4;
            unsigned char nLocal8 = 0;
            int nLocal9;
            while ((nLocal9 = nLocal7, --nLocal7, nLocal9))
            {
                if (aLocal4[nLocal7 >> 5] & ((int*)gdwBitMasks)[nLocal7 & 31])
                {
                    unsigned char nLocal10;
                    if (nLocal6)
                    {
                        nLocal10 = (unsigned char)BITMANIP_Read(pArg6, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 560);
                        ((unsigned char*)pLocal1)[nLocal7] = nLocal10;
                    }
                    else
                    {
                        nLocal10 = nLocal8;
                        int nLocal11 = 15;
                        while (nLocal11 == 15)
                        {
                            nLocal11 = BITMANIP_Read(pArg7, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 568);
                            nLocal10 = (unsigned char)(nLocal10 + nLocal11);
                        }
                        ((unsigned char*)pLocal1)[nLocal7] = nLocal10;
                    }
                    if (nLocal8 == nLocal10)
                    {
                        int nLocal12 = nLocal7;
                        int nLocal13 = -1;
                        while (true)
                        {
                            ++nLocal12;
                            while (!(aLocal4[nLocal12 >> 5] & ((int*)gdwBitMasks)[nLocal12 & 31]))
                            {
                                ++nLocal12;
                            }
                            if (nLocal12 >= 4)
                            {
                                break;
                            }
                            ++nLocal13;
                            while (!(aLocal4[nLocal13 >> 5] & ((int*)gdwBitMasks)[nLocal13 & 31]))
                            {
                                ++nLocal13;
                            }
                            ((unsigned char*)pLocal1)[nLocal13] = ((unsigned char*)pLocal1)[nLocal12];
                        }
                        while (true)
                        {
                            ++nLocal13;
                            while (!(aLocal4[nLocal13 >> 5] & ((int*)gdwBitMasks)[nLocal13 & 31]))
                            {
                                ++nLocal13;
                            }
                            if (nLocal13 >= 4)
                            {
                                break;
                            }
                            ((unsigned char*)pLocal1)[nLocal13] = 0;
                        }
                        int nLocal14;
                        while ((nLocal14 = nLocal7, --nLocal7, nLocal14))
                        {
                            if (!(aLocal4[nLocal7 >> 5] & ((int*)gdwBitMasks)[nLocal7 & 31]))
                            {
                                ((unsigned char*)pLocal1)[nLocal7] = ((unsigned char*)pLocal5)[nLocal7];
                            }
                        }
                        break;
                    }
                    nLocal8 = nLocal10;
                }
                else
                {
                    ((unsigned char*)pLocal1)[nLocal7] = ((unsigned char*)pLocal5)[nLocal7];
                }
            }
            ((Object_143EB2BE0_2*)pArg2)[tLocal3.n28].p00 = pLocal1;
            pLocal1 = (Object_143EB2BE0_3*)(&pLocal1->n04);
        } while (CodecDccNextCell(pArg1, &tLocal3));
    }
    pArg9->p00 = (void*)((char*)sub_00000001419F41C0((Object_1419F41C0*)pArg7) - (char*)pLocal2);
    pArg8->n08 = sub_0000000140340BA0((void*)((char*)pLocal1 - (char*)pArg8->p00));
}
