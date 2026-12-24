// Starting point from Iblis-2R, Release 0x1401AD1B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Widget {
    void* virtualTable;
    const char* name;
    unsigned char reserved[72];
    Widget** begin;
    unsigned long long count;
};

struct Screen_00000001401AD1B0 : Widget {
    unsigned char reserved2[0x158];
    Widget* pAgeImage;
    Widget* pViolenceImage;
};

// 0x00000001415B17F0
static Widget* UI_FindDescendantByName(Widget* root, const char* name)
{
    Widget** end = root->begin + root->count;
    for (Widget** it = root->begin; it != end; ++it) {
        Widget* child = *it;
        const char* left = child->name;
        const char* right = name;
        unsigned int a = static_cast<unsigned char>(*left++);
        unsigned int b = static_cast<unsigned char>(*right++);
        while (a) {
            if (a != b)
                goto searchChildren;
            a = static_cast<unsigned char>(*left++);
            b = static_cast<unsigned char>(*right++);
        }
        if (a == b)
            return child;
    searchChildren:
        Widget* match = UI_FindDescendantByName(child, name);
        if (match)
            return match;
    }
    return nullptr;
}

// 0x0000000140844C80
void sub_0000000140844C80(Screen_00000001401AD1B0* pScreen)
{
    pScreen->pAgeImage = UI_FindDescendantByName(pScreen, "AgeDescriptorImage");
    pScreen->pViolenceImage = UI_FindDescendantByName(pScreen, "ViolenceDescriptorImage");
}
