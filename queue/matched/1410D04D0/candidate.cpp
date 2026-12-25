// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001406DC7B0(void*);   // 0x00000001406DC7B0
void sub_00000001410BC330(void*, void*, void*, void*);   // 0x00000001410BC330
void* sub_00000001410EB490(void*);   // 0x00000001410EB490
void* sub_00000001410ED250(void*);   // 0x00000001410ED250
void* sub_00000001410ED830(void*);   // 0x00000001410ED830
void* sub_00000001410EDDD0(void*);   // 0x00000001410EDDD0
void* sub_00000001410EE230(void*);   // 0x00000001410EE230
void* sub_00000001410EE330(void*);   // 0x00000001410EE330

// 0x00000001410D04D0
void* sub_00000001410D04D0(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001410EE330(sub_00000001410ED830(sub_00000001410EB490(pArg4)));
    void* pLocal2 = sub_00000001406DC7B0(sub_00000001410ED250(sub_00000001410EB490(pArg4)));
    void* pLocal3 = sub_00000001410EE230(sub_00000001410EDDD0(sub_00000001410EB490(pArg4)));
    sub_00000001410BC330(pArg1, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
