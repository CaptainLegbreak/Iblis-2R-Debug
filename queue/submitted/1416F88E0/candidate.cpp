// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F88E0;
struct Object_1416F88E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001416F8A40(void*, void*);   // 0x00000001416F8A40
void* sub_00000001416F90D0(void*);   // 0x00000001416F90D0
void sub_00000001416F90E0(void(*)(void*), void*);   // 0x00000001416F90E0

// 0x00000001416F88E0
void sub_00000001416F88E0(Object_1416F88E0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001416F8A40(sub_00000001416F90D0(&pArg1->n08), pArg3);
    void* pLocal2 = pArg1->p00;
    sub_00000001416F90E0((void(*)(void*))pLocal2, pLocal1);
}
