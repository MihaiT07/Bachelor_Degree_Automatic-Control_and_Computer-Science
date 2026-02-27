%% captura imagine

clear
clc

camera_list = webcamlist;
cam = webcam;

img = snapshot(cam);
imshow(img);
% imshow(img(:,:,3));
title('Cadru achizitionat cu camera web');

imwrite(img, 'captura_frame_acasa.png');

clear cam;

%% rgb to ind

[img_index, col_map] = rgb2ind(img, 20);
imshow(img_index, col_map);


%% captura video
clear
clc

camera_list = webcamlist; 
cam = webcam;

fps = 60;
duration = 5;
nFrames = fps * duration;

outFile = 'webcam_record.mp4';
v = VideoWriter(outFile);
v.FrameRate = fps;
open(v);

figure;
for k = 1:nFrames
    frame = snapshot(cam);
    writeVideo(v, frame);

    imshow(frame);
    title(sprintf('Înregistrare în curs: %d / %d cadre', k, nFrames));
    drawnow;
end

close(v);
clear cam

disp(['Fișier video salvat: ', outFile]); 

%% ex1
clc
imshow(webcam_record_mp4(1).cdata(:,:,:));

%% ex2
clc

peppers = imread('peppers.png', 'png');

gray_capture_frame = rgb2gray(peppers);
imwrite(gray_capture_frame, 'gray_pappers.png');

figure;
subplot(1,2,1);
imshow(peppers);
subplot(1,2,2)
imshow(gray_capture_frame);

%% ex3

%% ex4

imagine_rosie = captura_frame;
imagine_rosie(:,:,2) = 0;
imagine_rosie(:,:,3) = 0;

imagine_verde = captura_frame;
imagine_verde(:,:,1) = 0;
imagine_verde(:,:,3) = 0;

imagine_albastra = captura_frame;
imagine_albastra(:,:,1) = 0;
imagine_albastra(:,:,2) = 0;

figure;
subplot(2,2,1);
imshow(captura_frame);
subplot(2,2,2);
imshow(imagine_rosie);
subplot(2,2,3);
imshow(imagine_verde);
subplot(2,2,4);
imshow(imagine_albastra);