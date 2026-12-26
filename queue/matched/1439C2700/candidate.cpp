// iblis: std:c++17
// ImGuizmo::ViewManipulate of ImGuizmo (MIT, Cedric Guillemet), with the declarations it needs.
#include <math.h>
extern "C" double __cdecl fabs(double);   // 0x0000000143AB2F50

typedef unsigned int ImU32;
extern "C" void _wassert(const wchar_t* message, const wchar_t* file, unsigned int line);   // 0x0000000143A72220
#define IM_ASSERT(expr) (void)((!!(expr)) || (_wassert(L"boxCoordInt < 27", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2ImGui\\src\\ImGuizmo.cpp", (unsigned)(__LINE__)), 0))
static const float RAD2DEG = 180.f / 3.14159265358979323846f;

struct ImVec2
{
    float x, y;
    ImVec2();   // 0x000000014087AE00
    ImVec2(float _x, float _y);   // 0x00000001403D4670
};
namespace ImVec2Operators
{
ImVec2 operator+(const ImVec2& lhs, const ImVec2& rhs);   // 0x00000001439C1020
// iblis: differs the library's own name and prototype
ImVec2 operator*(const ImVec2& lhs, const float rhs);   // 0x00000001439C0FD0
}
using namespace ImVec2Operators;   // of its own, to tell them from vec_t's
struct ImRect
{
    ImVec2 Min;
    ImVec2 Max;
    ImRect(const ImVec2& min, const ImVec2& max);   // 0x000000014298B1B0
    bool Contains(const ImVec2& p) const;   // 0x000000014298BEC0
};
struct ImGuiIO
{
    char _unk0x00[0x128];
    ImVec2 MousePos;                    // 0x128
    bool MouseDown[5];                  // 0x130
    char _unk0x135[0x283];
    ImVec2 MouseDelta;                  // 0x3B8
};
namespace ImGui
{
ImGuiIO& GetIO();   // 0x000000014298EB80
// iblis: differs the library's own name and prototype
}
struct ImDrawList
{
    void AddRectFilled(const ImVec2& a, const ImVec2& b, ImU32 col, float rounding = 0.0f, int rounding_corners_flags = 0x0F);   // 0x00000001429CCD20
    void AddConvexPolyFilled(const ImVec2* points, const int num_points, ImU32 col);   // 0x00000001429CF2A0
};

namespace ImGuizmo
{
struct matrix_t;
struct vec_t
{
    float x, y, z, w;
    void Lerp(const vec_t& v, float t);   // 0x00000001439D4580
    vec_t operator*(float f) const;   // 0x00000001439C54B0
    vec_t operator-(const vec_t& v) const;   // 0x00000001439C5600
    vec_t operator+(const vec_t& v) const;   // 0x00000001439C56C0
    const vec_t& operator+=(const vec_t& v);   // 0x00000001439D3DC0
    vec_t Normalize();   // 0x00000001439D47B0
    void TransformVector(const matrix_t& matrix);   // 0x00000001439C5CB0
    void TransformPoint(const matrix_t& matrix);   // 0x00000001439C5F70
};
vec_t makeVect(float _x, float _y, float _z = 0.f, float _w = 0.f);   // 0x00000001439C62B0
// iblis: differs the library's own name and prototype
vec_t Cross(const vec_t& v1, const vec_t& v2);   // 0x00000001439C6440
// iblis: differs the library's own name and prototype
float Dot(const vec_t& v1, const vec_t& v2);   // 0x00000001439C6530
// iblis: differs the library's own name and prototype
vec_t BuildPlan(const vec_t& p_point1, const vec_t& p_normal);   // 0x00000001439C6590
// iblis: differs the library's own name and prototype

struct matrix_t
{
    union
    {
        float m[4][4];
        float m16[16];
        struct
        {
            vec_t right, up, dir, position;
        } v;
    };
    matrix_t();   // 0x00000001439D3C90
    void RotationAxis(const vec_t& axis, float angle);   // 0x00000001439C8500
    matrix_t operator*(const matrix_t& mat) const;   // 0x00000001439D3CC0
    float Inverse(const matrix_t& srcMatrix, bool affine = false);   // 0x00000001439C6640
};
enum MODE
{
    LOCAL,
    WORLD
};
struct Context
{
    ImDrawList* mDrawList;              // 0x000
    MODE mMode;                         // 0x008
    matrix_t mViewMat;                  // 0x00C
    matrix_t mProjectionMat;            // 0x04C
    char _unk0x08C[0x1D0];
    vec_t mRayOrigin;                   // 0x25C
    vec_t mRayVector;                   // 0x26C
};
extern Context gContext;   // 0x000000014B0E78B0
// iblis: differs the library's own name and prototype
extern vec_t directionUnary[3];   // 0x000000014B0E7C98
// iblis: differs the library's own name and prototype
extern const ImU32 directionColor[3];   // 0x00000001483BA9F0
// iblis: differs the library's own name and prototype

ImVec2 worldToPos(const vec_t& worldPos, const matrix_t& mat, ImVec2 position, ImVec2 size);   // 0x00000001439C9980
// iblis: differs the library's own name and prototype
void ComputeCameraRay(vec_t& rayOrigin, vec_t& rayDir, ImVec2 position, ImVec2 size);   // 0x00000001439C9AD0
// iblis: differs the library's own name and prototype
float IntersectRayPlane(const vec_t& rOrigin, const vec_t& rVector, const vec_t& plan);   // 0x00000001439CA100
// iblis: differs the library's own name and prototype
void Perspective(float fovyInDegrees, float aspectRatio, float znear, float zfar, float* m16);   // 0x00000001439C4DA0
// iblis: differs the library's own name and prototype
void LookAt(const float* eye, const float* at, const float* up, float* m16);   // 0x00000001439C5110
// iblis: differs the library's own name and prototype

// 0x00000001439C2700
void ViewManipulate(float* view, float length, ImVec2 position, ImVec2 size, ImU32 backgroundColor)
{
    static bool isDraging = false;
    static bool isClicking = false;
    static bool isInside = false;
    static vec_t interpolationUp;
    static vec_t interpolationDir;
    static int interpolationFrames = 0;
    const vec_t referenceUp = makeVect(0.f, 1.f, 0.f);

    ImGuiIO& io = ImGui::GetIO();
    gContext.mDrawList->AddRectFilled(position, position + size, backgroundColor);
    matrix_t viewInverse;
    viewInverse.Inverse(*(matrix_t*)view);

    const vec_t camTarget = viewInverse.v.position - viewInverse.v.dir * length;

    // view/projection matrices
    const float distance = 3.f;
    matrix_t cubeProjection, cubeView;
    float fov = acosf(distance / (sqrtf(distance * distance + 3.f))) * RAD2DEG;
    Perspective(fov / sqrtf(2.f), size.x / size.y, 0.01f, 1000.f, cubeProjection.m16);

    vec_t dir = makeVect(viewInverse.m[2][0], viewInverse.m[2][1], viewInverse.m[2][2]);
    vec_t up = makeVect(viewInverse.m[1][0], viewInverse.m[1][1], viewInverse.m[1][2]);
    vec_t eye = dir * distance;
    vec_t zero = makeVect(0.f, 0.f);
    LookAt(&eye.x, &zero.x, &up.x, cubeView.m16);

    // set context
    gContext.mViewMat = cubeView;
    gContext.mProjectionMat = cubeProjection;
    ComputeCameraRay(gContext.mRayOrigin, gContext.mRayVector, position, size);

    const matrix_t res = cubeView * cubeProjection;

    // panels
    static const ImVec2 panelPosition[9] = {ImVec2(0.75f, 0.75f), ImVec2(0.25f, 0.75f), ImVec2(0.f, 0.75f),
        ImVec2(0.75f, 0.25f), ImVec2(0.25f, 0.25f), ImVec2(0.f, 0.25f),
        ImVec2(0.75f, 0.f), ImVec2(0.25f, 0.f), ImVec2(0.f, 0.f)};

    static const ImVec2 panelSize[9] = {ImVec2(0.25f, 0.25f), ImVec2(0.5f, 0.25f), ImVec2(0.25f, 0.25f),
        ImVec2(0.25f, 0.5f), ImVec2(0.5f, 0.5f), ImVec2(0.25f, 0.5f),
        ImVec2(0.25f, 0.25f), ImVec2(0.5f, 0.25f), ImVec2(0.25f, 0.25f)};

    // tag faces
    bool boxes[27]{};
    for (int iPass = 0; iPass < 2; iPass++)
    {
        for (int iFace = 0; iFace < 6; iFace++)
        {
            const int normalIndex = (iFace % 3);
            const int perpXIndex = (normalIndex + 1) % 3;
            const int perpYIndex = (normalIndex + 2) % 3;
            const float invert = (iFace > 2) ? -1.f : 1.f;
            const vec_t indexVectorX = directionUnary[perpXIndex] * invert;
            const vec_t indexVectorY = directionUnary[perpYIndex] * invert;
            const vec_t boxOrigin = directionUnary[normalIndex] * -invert - indexVectorX - indexVectorY;

            // plan local space
            const vec_t n = directionUnary[normalIndex] * invert;
            vec_t viewSpaceNormal = n;
            vec_t viewSpacePoint = n * 0.5f;
            viewSpaceNormal.TransformVector(cubeView);
            viewSpaceNormal.Normalize();
            viewSpacePoint.TransformPoint(cubeView);
            const vec_t viewSpaceFacePlan = BuildPlan(viewSpacePoint, viewSpaceNormal);

            // back face culling
            if (viewSpaceFacePlan.w > 0.f)
                continue;

            const vec_t facePlan = BuildPlan(n * 0.5f, n);

            const float len = IntersectRayPlane(gContext.mRayOrigin, gContext.mRayVector, facePlan);
            vec_t posOnPlan = gContext.mRayOrigin + gContext.mRayVector * len - (n * 0.5f);

            float localx = Dot(directionUnary[perpXIndex], posOnPlan) * invert + 0.5f;
            float localy = Dot(directionUnary[perpYIndex], posOnPlan) * invert + 0.5f;

            // panels
            const vec_t dx = directionUnary[perpXIndex];
            const vec_t dy = directionUnary[perpYIndex];
            const vec_t origin = directionUnary[normalIndex] - dx - dy;
            for (int iPanel = 0; iPanel < 9; iPanel++)
            {
                vec_t boxCoord = boxOrigin + indexVectorX * float(iPanel % 3) + indexVectorY * float(iPanel / 3) + makeVect(1.f, 1.f, 1.f);
                const ImVec2 p = panelPosition[iPanel] * 2.f;
                const ImVec2 s = panelSize[iPanel] * 2.f;
                ImVec2 faceCoordsScreen[4];
                vec_t panelPos[4] = {dx * p.x + dy * p.y,
                    dx * p.x + dy * (p.y + s.y),
                    dx * (p.x + s.x) + dy * (p.y + s.y),
                    dx * (p.x + s.x) + dy * p.y};

                for (unsigned int iCoord = 0; iCoord < 4; iCoord++)
                {
                    faceCoordsScreen[iCoord] = worldToPos((panelPos[iCoord] + origin) * 0.5f * invert, res, position, size);
                }

                const ImVec2 panelCorners[2] = {panelPosition[iPanel], panelPosition[iPanel] + panelSize[iPanel]};
                bool insidePanel = localx > panelCorners[0].x && localx < panelCorners[1].x && localy > panelCorners[0].y && localy < panelCorners[1].y;
                int boxCoordInt = int(boxCoord.x * 9.f + boxCoord.y * 3.f + boxCoord.z);
#line 2211
                IM_ASSERT(boxCoordInt < 27);
                boxes[boxCoordInt] |= insidePanel && (!isDraging);

                // draw face with lighter color
                if (iPass)
                {
                    gContext.mDrawList->AddConvexPolyFilled(faceCoordsScreen, 4, (directionColor[normalIndex] | 0x80808080) | (isInside ? 0x080808 : 0));
                    if (boxes[boxCoordInt])
                    {
                        gContext.mDrawList->AddConvexPolyFilled(faceCoordsScreen, 4, 0x8060A0F0);

                        if (!io.MouseDown[0] && !isDraging && isClicking)
                        {
                            // apply new view direction
                            int cx = boxCoordInt / 9;
                            int cy = (boxCoordInt - cx * 9) / 3;
                            int cz = boxCoordInt % 3;
                            interpolationDir = makeVect(1.f - cx, 1.f - cy, 1.f - cz);
                            interpolationDir.Normalize();

                            if (fabsf(Dot(interpolationDir, referenceUp)) > 1.0f - 0.01f)
                            {
                                vec_t right = viewInverse.v.right;
                                if (fabsf(right.x) > fabsf(right.z))
                                    right.z = 0.f;
                                else
                                    right.x = 0.f;
                                right.Normalize();
                                interpolationUp = Cross(interpolationDir, right);
                                interpolationUp.Normalize();
                            }
                            else
                            {
                                interpolationUp = referenceUp;
                            }
                            interpolationFrames = 40;
                            isClicking = false;
                        }
                        if (io.MouseDown[0] && !isDraging)
                        {
                            isClicking = true;
                        }
                    }
                }
            }
        }
    }
    if (interpolationFrames)
    {
        interpolationFrames--;
        vec_t newDir = viewInverse.v.dir;
        newDir.Lerp(interpolationDir, 0.2f);
        newDir.Normalize();

        vec_t newUp = viewInverse.v.up;
        newUp.Lerp(interpolationUp, 0.3f);
        newUp.Normalize();
        newUp = interpolationUp;
        vec_t newEye = camTarget + newDir * length;
        LookAt(&newEye.x, &camTarget.x, &newUp.x, view);
    }
    isInside = ImRect(position, position + size).Contains(io.MousePos);

    // drag view
    if (!isDraging && io.MouseDown[0] && isInside && (fabsf(io.MouseDelta.x) > 0.f || fabsf(io.MouseDelta.y) > 0.f))
    {
        isDraging = true;
        isClicking = false;
    }
    else if (isDraging && !io.MouseDown[0])
    {
        isDraging = false;
    }

    if (isDraging)
    {
        matrix_t rx, ry, roll;

        rx.RotationAxis(referenceUp, -io.MouseDelta.x * 0.01f);
        ry.RotationAxis(viewInverse.v.right, -io.MouseDelta.y * 0.01f);

        roll = rx * ry;

        vec_t newDir = viewInverse.v.dir;
        newDir.TransformVector(roll);
        newDir.Normalize();

        // clamp
        vec_t planDir = Cross(viewInverse.v.right, referenceUp);
        planDir.y = 0.f;
        planDir.Normalize();
        float dt = Dot(planDir, newDir);
        if (dt < 0.0f)
        {
            newDir += planDir * dt;
            newDir.Normalize();
        }

        vec_t newEye = camTarget + newDir * length;
        LookAt(&newEye.x, &camTarget.x, &referenceUp.x, view);
    }
}
}
