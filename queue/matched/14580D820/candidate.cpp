struct Object_1403C4690;
void* sub_00000001403C4690(Object_1403C4690* p, void* q);   // 0x00000001403C4690
// 0x000000014580D820
void* sub_000000014580D820(char* p, void* q)
{
    Object_1403C4690* field = (Object_1403C4690*)(p + 0x48);
    sub_00000001403C4690(field, q);
    return q;
}
