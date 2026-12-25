// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A1A880;
struct Object_144A1A880
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143D7B570(void*);   // 0x0000000143D7B570
void* sub_0000000144944ED0(void*);   // 0x0000000144944ED0
void* sub_0000000144944F30(void*);   // 0x0000000144944F30

// 0x0000000144A1A880
bool sub_0000000144A1A880(Object_144A1A880* pArg1, void* pArg2)
{
    return sub_0000000143C89320(sub_0000000143D7B570(sub_0000000144944F30(pArg2))) == sub_0000000143C89320(pArg1->p00) && sub_0000000143C89320(sub_0000000143D7B570(sub_0000000144944ED0(pArg2))) == sub_0000000143C89320(pArg1->p08);
}
