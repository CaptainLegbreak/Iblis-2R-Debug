// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419532A0;
struct Object_1419532A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50

// 0x00000001419532A0
void* sub_00000001419532A0(Object_1419532A0* pArg1)
{
    int nLocal1 = 512;
    pArg1->p00 = sub_00000001417D4D50(512, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\string_buffer.cpp", 15, (void*)"dmStringBuffer::dmStringBuffer");
    sub_00000001403361E0(pArg1->p00, (void*)512);
    pArg1->n0C = 512;
    pArg1->n08 = 0;
    return pArg1;
}
