// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA3DE0;
struct Object_143BA3DE0
{
    char _unk0x00[0x4870];
    void* p4870;                            // 0x4870
    void* p4878;                            // 0x4878
    void* p4880;                            // 0x4880
};

int sub_0000000143B93EB0();   // 0x0000000143B93EB0
void stbi__idct_block(unsigned char*, int, short*);   // 0x0000000143B9CC20
void sub_0000000143B9D6D0(void*, int, void*);   // 0x0000000143B9D6D0
unsigned char* stbi__resample_row_hv_2(unsigned char*, unsigned char*, unsigned char*, int, int);   // 0x0000000143BA2BB0
unsigned char* stbi__resample_row_hv_2_simd(unsigned char*, unsigned char*, unsigned char*, int, int);   // 0x0000000143BA2D40
void stbi__YCbCr_to_RGB_row(unsigned char*, unsigned char const*, unsigned char const*, unsigned char const*, int, int);   // 0x0000000143BA3440
void sub_0000000143BA3610(void*, void*, void*, void*, int, int);   // 0x0000000143BA3610

// 0x0000000143BA3DE0
void sub_0000000143BA3DE0(Object_143BA3DE0* pArg1)
{
    pArg1->p4870 = (void*)stbi__idct_block;
    pArg1->p4878 = (void*)stbi__YCbCr_to_RGB_row;
    pArg1->p4880 = (void*)stbi__resample_row_hv_2;
    if (sub_0000000143B93EB0())
    {
        pArg1->p4870 = (void*)sub_0000000143B9D6D0;
        pArg1->p4878 = (void*)sub_0000000143BA3610;
        pArg1->p4880 = (void*)stbi__resample_row_hv_2_simd;
    }
}
