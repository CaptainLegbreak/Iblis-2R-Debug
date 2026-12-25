// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416DBF40;
struct Object_1416DBF40
{
    void* p00;                          // 0x00
};

int sub_00000001416DB260(void*);   // 0x00000001416DB260
void sub_00000001416DB340(void*, void*);   // 0x00000001416DB340
void* sub_00000001416E6310(void*);   // 0x00000001416E6310

// 0x00000001416DBF40
int sub_00000001416DBF40(Object_1416DBF40* pArg1)
{
    void* pLocal1;
    sub_00000001416DB340(&pLocal1, pArg1->p00);
    int nLocal2 = sub_00000001416DB260(&pLocal1);
    pArg1->p00 = sub_00000001416E6310(&pLocal1);
    return nLocal2;
}
