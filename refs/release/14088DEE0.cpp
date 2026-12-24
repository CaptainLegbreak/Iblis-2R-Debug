// Starting point from Iblis-2R, Release 0x1401B0790 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014088DEE0_Object
{
    char _000[0x458];
    bool b458;
};

extern char g_0000000141DCF25F;
bool sub_00000001401D87B0(sub_000000014088DEE0_Object* pObject);

// 0x000000014088DEE0
bool sub_000000014088DEE0(sub_000000014088DEE0_Object* pObject)
{
    if (!g_0000000141DCF25F)
    {
        return pObject->b458;
    }

    if (!pObject->b458 || sub_00000001401D87B0(pObject))
    {
        return false;
    }

    return true;
}
