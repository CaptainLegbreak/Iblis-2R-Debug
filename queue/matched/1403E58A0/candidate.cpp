// Passes what 0x1412840F0 returns for the object to 0x141284230 (tail call).

void* sub_00000001403C3F70(void* pObject);   // 0x00000001403C3F70
void sub_00000001403C3220(void* pValue);   // 0x00000001403C3220

// 0x00000001403E58A0
void sub_00000001403E58A0(void* pObject)
{
    sub_00000001403C3220(sub_00000001403C3F70(pObject));
}
