// 0x0000000140520120  Source/D2Client/Game/ControllerManager.cpp

struct Float2_140520120
{
    float fX;
    float fY;
};
struct Object_140520120
{
    int n00;
    int n04;
};

void sub_00000001409D1560(float* pArg1, float* pArg2);   // 0x00000001409D1560
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001404058A0(int* pArg1, int* pArg2);   // 0x00000001404058A0

// 0x0000000140520120
void sub_0000000140520120(void* pUnused, Float2_140520120 tPoint, Object_140520120* pObject, bool bFlag)
{
    sub_00000001409D1560(&tPoint.fX, &tPoint.fY);
    pObject->n00 = (int)tPoint.fX;
    pObject->n04 = (int)tPoint.fY;
    int nLocal1 = sub_00000001403F3050();
    int nLocal2 = pObject->n00;
    pObject->n00 = nLocal2 - nLocal1;
    int nLocal3 = sub_00000001403F3070();
    int nLocal4 = pObject->n04;
    pObject->n04 = nLocal4 - nLocal3;
    if (bFlag)
    {
        sub_00000001404058A0(&pObject->n00, &pObject->n04);
    }
}
