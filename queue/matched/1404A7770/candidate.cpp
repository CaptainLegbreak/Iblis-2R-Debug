// DependencySystem.cpp: runs 0x1414078F0, then 0x141407DF0, on the object; returns 0.

void sub_00000001404A6E70(void* pObject);   // 0x00000001404A6E70
void sub_00000001404A6170(void* pObject);   // 0x00000001404A6170

// 0x00000001404A7770
int sub_00000001404A7770(void* pObject)
{
    sub_00000001404A6E70(pObject);
    sub_00000001404A6170(pObject);
    return 0;
}
