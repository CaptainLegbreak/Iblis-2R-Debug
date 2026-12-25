// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C65E0;
struct UNIT;

void* sub_0000000140536350();   // 0x0000000140536350
int sub_00000001408C65E0(Object_1408C65E0*);   // 0x00000001408C65E0
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70

// 0x00000001408C47D0
bool sub_00000001408C47D0(Object_1408C65E0* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140536350();
    unsigned char nLocal2 = sub_0000000140A47F70(pLocal1) ? true : false;
    if (!pLocal1 || nLocal2)
        return true;
    else
    {
        unsigned char nLocal3 = 0;
        unsigned char nLocal4 = 0;
        sub_0000000140A42160(pLocal1, &nLocal3, &nLocal4);
        if (sub_00000001408C65E0(pArg1))
            return nLocal3 == sub_00000001408C65E0(pArg1) || nLocal4 == sub_00000001408C65E0(pArg1);
        else
            return false;
    }
}
