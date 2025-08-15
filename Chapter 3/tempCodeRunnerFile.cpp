struct DATE {
    int ngay;
    int thang;
    int nam;
};

void inDate (DATE &d) {
    scanf("%i%*c%i%*c%i", &d.ngay, &d.thang, &d.nam);
}

void outDate (DATE d) {
    printf("%02i/%02i/%-10i", d.ngay, d.thang, d.nam);
}