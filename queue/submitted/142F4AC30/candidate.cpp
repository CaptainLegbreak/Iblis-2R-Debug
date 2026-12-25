struct Object_142F4A970_1;
struct Object_142F4A970;
void* sub_0000000142F4A970(Object_142F4A970_1* p, Object_142F4A970* q);   // 0x0000000142F4A970
// 0x0000000142F4AC30
void* sub_0000000142F4AC30(char* p, void* q)
{
    void* field = p + 0x290;
    sub_0000000142F4A970((Object_142F4A970_1*)field, (Object_142F4A970*)q);
    return q;
}
