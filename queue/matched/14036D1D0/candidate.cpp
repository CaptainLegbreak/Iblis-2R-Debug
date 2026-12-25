// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14036D1D0;
struct Object_14036D1D0
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3F];
};

int sub_00000001409AF530(unsigned char, int, unsigned char);   // 0x00000001409AF530
void* sub_00000001409AF590(unsigned char, int, int, void*);   // 0x00000001409AF590
void* D2CMPLoadProjectRecord(void*, void*);   // 0x0000000143EAAC50

// 0x000000014036D1D0
void sub_000000014036D1D0(unsigned char nArg1, unsigned char nArg2)
{
    ++nArg2;
    void* pLocal2;
    for (int nLocal1 = 0; nLocal1 < 36; ++nLocal1)
    {
        if (sub_00000001409AF530(nArg1, nLocal1, nArg2))
        {
            for (int nLocal3 = 0; nLocal3 < 32; ++nLocal3)
            {
                Object_14036D1D0 tLocal4;
                sub_00000001409AF590(nArg1, nLocal1, nLocal3, &tLocal4);
                if (tLocal4.ac00[0] != 48 && tLocal4.ac00[0])
                    D2CMPLoadProjectRecord(&pLocal2, &tLocal4);
            }
        }
    }
    D2CMPLoadProjectRecord(&pLocal2, (void*)"data\\global\\tiles\\ACT1\\BARRACKS\\warp.dt1");
    D2CMPLoadProjectRecord(&pLocal2, (void*)"data\\global\\tiles\\ACT1\\OUTDOORS\\blank.dt1");
}
