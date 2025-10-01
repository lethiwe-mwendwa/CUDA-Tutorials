// save_ppm.cpp
#include <cstdio>
#include <vector>

void save_ppm(const char* filename, int w, int h,
              const std::vector<unsigned char>& rgb) {
    FILE* f = fopen(filename, "wb");
    fprintf(f, "P6\n%d %d\n255\n", w, h);
    fwrite(rgb.data(), 1, rgb.size(), f);
    fclose(f);
}

int main() {
    int w = 4, h = 4;
    std::vector<unsigned char> pixels(w*h*3);

    for (int y=0; y<h; y++) {
        for (int x=0; x<w; x++) {
            int i = (y*w + x)*3;
            pixels[i+0] = x * 64;   // R
            pixels[i+1] = y * 64;   // G
            pixels[i+2] = 128;      // B
        }
    }

    save_ppm("test.ppm", w, h, pixels);
}
