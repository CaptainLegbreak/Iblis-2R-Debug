struct Buffer;
struct Object_1408EDDF0;
bool sub_000000014066A300(void* a, void* b);   // 0x000000014066A300
void* Erase(void* a, void* b);   // 0x00000001403BFE60
void sub_00000001408EDDF0(Object_1408EDDF0* a);   // 0x00000001408EDDF0
void FreeBuffer(Buffer& b);   // 0x0000000140335510
// 0x00000001408EDAB0
void sub_00000001408EDAB0(char* a, void* b)
{
    if (sub_000000014066A300(a + 0x90, b))
    {
        Erase(a + 0x90, b);
        sub_00000001408EDDF0((Object_1408EDDF0*)a);
    }
    FreeBuffer(*(Buffer*)b);
}
